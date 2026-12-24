/* Path_Request @ 80089b40  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Starts a walker on a path: without the path system it just takes the goal; otherwise claims a
   path slot (PathSlots_Take), plans from `start` (or the track point) to the goal raised by the walker height with
   the track radius minus a 0.01 margin, and releases the slot when the plan finished at once.
   Evidence: the margin is behind an r13 guard byte (lbz/extsb./bne, stfs 0.01 from r2-0x6d88, stb 1) = a
   function-local static, replacing the old hand-written flag/float pair. Before: a machine-tuned
   hand draft.
   ORIGINAL READS UNSET VALUE: from.w and to.w remain unset. 80089e24 reaches 80084d5c and 80084d98 via 80089fb4. The node query returns a sign-extended halfword or -1 in r3 (8008c7ac/b4). */
typedef float f32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;

struct Flags8 { u8 owned : 1, f1 : 1, f2 : 1, retire : 1, finish : 1, f5 : 1, f6 : 1, f7 : 1; };
struct V4 { f32 x, y, z, w; };
struct Track {
    char p0[0x14];
    f32 x, y, z;
    char p20[0xa8 - 0x20];
    f32 radius;
    char pac[0x222 - 0xac];
    s16 node;
};
struct Walker {
    char p0[0x50];
    V4 dest;
    char p60[0x6c - 0x60];
    u8 done;
    char p6d[0x76 - 0x6d];
    Flags8 flags;
    char p77;
    f32 height;
    char p7c[0x8c - 0x7c];
    Track *track;
    int speed;
    s8 slot;
};
struct PathSys { int x0; u32 ready; };

extern "C" {
extern PathSys sda_m733c;
extern int sda_m7ec8;
extern char D_8038f4f4[];
s8 PathSlots_Take(char *pool, Walker *w);
void PathSlots_Release(char *pool, Walker *w);
int Path_FindArea(Walker *w, V4 *at);
void Path_RunSearch(Walker *w, int n, V4 *from, V4 *to, s16 node, s16 step, f32 radius);
void fn_8008d010(Walker *w);
u8 Path_Request(Walker *o, int n, const V4 *goal, int step, int speed, const V4 *start);
}

static inline void put3(V4 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

u8 Path_Request(Walker *o, int n, const V4 *goal, int step, int speed, const V4 *start)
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
        if (PathSlots_Take(D_8038f4f4, o) == -1)
            return 0;
        o->flags.owned = 1;
    }
    sda_m7ec8 = o->slot;
    o->speed = speed;
    static f32 margin = 0.01f;
    put3(&to, goal->x, goal->y + o->height, goal->z);
    radius = o->track->radius - margin;
    if (start) {
        put3(&from, start->x, start->y + o->height, start->z);
        node = Path_FindArea(o, &from);
        n--;
    } else {
        put3(&from, o->track->x, o->track->y + o->height, o->track->z);
        node = o->track->node;
    }
    Path_RunSearch(o, n, &from, &to, (s16)node, (s16)step, radius);
    if (o->flags.finish) {
        fn_8008d010(o);
        o->done = 1;
    }
    if (o->done) {
        if (o->flags.retire)
            fn_8008d010(o);
        PathSlots_Release(D_8038f4f4, o);
        return 1;
    }
    return 0;
}
