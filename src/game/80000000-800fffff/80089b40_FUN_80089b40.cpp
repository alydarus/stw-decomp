/* FUN_80089b40 @ 80089b40  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008cd7c passes +0x90 as argument five. 8008b24c reads the character at that offset and follows +0x564.
   AI-generated. Starts a walker on a path: without the path system it just takes the goal; otherwise claims a
   path slot (fn_800e3000), plans from `start` (or the owner position) to the goal raised by the walker height with
   the owner radius minus a 0.01 margin, and releases the slot when the plan finished at once.
   Evidence: the margin is behind an r13 guard byte (lbz/extsb./bne, stfs 0.01 from r2-0x6d88, stb 1) = a
   function-local static, replacing the old hand-written flag/float pair. Before: a machine-tuned
   hand draft.
   ORIGINAL READS UNSET VALUE: from.w and to.w remain unset. 80089e24 reaches 80084d5c and 80084d98 via 80089fb4. The node query returns a sign-extended halfword or -1 in r3 (8008c7ac/b4).  */
typedef float f32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;

struct Flags8 { u8 owned : 1, f1 : 1, f2 : 1, retire : 1, finish : 1, f5 : 1, f6 : 1, f7 : 1; };
struct V4 { f32 x, y, z, w; };
struct Character {
    char p0[0x14];
    f32 x, y, z;
    char p20[0xa8 - 0x20];
    f32 radius;
    char pac[0x222 - 0xac];
    s16 node;
};
struct Path {
    char p0[0x50];
    V4 dest;
    char p60[0x6c - 0x60];
    u8 done;
    char p6d[0x76 - 0x6d];
    Flags8 flags;
    char p77;
    f32 height;
    char p7c[0x8c - 0x7c];
    Character *owner;
    Character *target;
    s8 slot;
};
struct PathSys { int x0; u32 ready; };

extern "C" {
extern PathSys sda_m733c;
extern int sda_m7ec8;
extern char D_8038f4f4[];
s8 fn_800e3000(char *pool, Path *w);
void fn_800e309c(char *pool, Path *w);
int fn_8008c704(Path *w, V4 *at);
void fn_80089d40(Path *w, int n, V4 *from, V4 *to, s16 node, s16 step, f32 radius);
void fn_8008d010(Path *w);
u8 FUN_80089b40(Path *o, int n, const V4 *goal, int step, Character *target, const V4 *start);
}

static inline void put3(V4 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

u8 FUN_80089b40(Path *o, int n, const V4 *goal, int step, Character *target, const V4 *start)
{
    V4 to;
    V4 from;
    f32 radius;
    int node;
    if (sda_m733c.ready == 0) {
        o->done = 1;
        o->dest.x = goal->x;
        o->dest.y = goal->y;
        o->dest.z = goal->z;
        o->dest.w = goal->w;
        return 1;
    }
    if (o->slot == -1) {
        if (fn_800e3000(D_8038f4f4, o) == -1)
            return 0;
        o->flags.owned = 1;
    }
    sda_m7ec8 = o->slot;
    o->target = target;
    static f32 margin = 0.01f;
    put3(&to, goal->x, goal->y + o->height, goal->z);
    radius = o->owner->radius - margin;
    if (start) {
        put3(&from, start->x, start->y + o->height, start->z);
        node = fn_8008c704(o, &from);
        n--;
    } else {
        put3(&from, o->owner->x, o->owner->y + o->height, o->owner->z);
        node = o->owner->node;
    }
    fn_80089d40(o, n, &from, &to, (s16)node, (s16)step, radius);
    if (o->flags.finish) {
        fn_8008d010(o);
        o->done = 1;
    }
    if (o->done) {
        if (o->flags.retire)
            fn_8008d010(o);
        fn_800e309c(D_8038f4f4, o);
        return 1;
    }
    return 0;
}
