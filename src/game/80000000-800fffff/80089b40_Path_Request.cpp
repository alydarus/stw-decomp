/* Path_Request @ 80089b40  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Starts a walker on a path: without the path system it just takes the goal; otherwise claims a
   path slot (PathSlots_Take), plans from `start` (or the track point) to the goal raised by the walker height with
   the track radius minus a 0.01 margin, and releases the slot when the plan finished at once.
   Evidence: the margin is behind an r13 guard byte (lbz/extsb./bne, stfs 0.01 from r2-0x6d88, stb 1) = a
   function-local static, replacing the old hand-written flag/float pair. Before: a machine-tuned
   hand draft.
   ORIGINAL READS UNSET VALUE: from.w and to.w remain unset. 80089e24 reaches 80084d5c and 80084d98 via 80089fb4. The node query returns a sign-extended halfword or -1 in r3 (8008c7ac/b4). */
#include "include/shared/character.h"
typedef float f32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;

struct PathSys { int x0; u32 ready; };

extern "C" {
extern PathSys sda_m733c;
extern int sda_m7ec8;
extern char D_8038f4f4[];
s8 PathSlots_Take(char *pool, PathBody *w);
void PathSlots_Release(char *pool, PathBody *w);
int Path_FindArea(PathBody *w, V4 *at);
void Path_RunSearch(PathBody *w, int n, V4 *from, V4 *to, s16 node, s16 step, f32 radius);
void Path_OnSearchDone_stub(PathBody *w);
u8 Path_Request(PathBody *o, int n, const V4 *goal, int step, void *speed, const V4 *start);
}

static inline void put3(V4 *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

u8 Path_Request(PathBody *o, int n, const V4 *goal, int step, void *speed, const V4 *start)
{
    V4 to;
    V4 from;
    f32 radius;
    int node;
    if (sda_m733c.ready == 0) {
        o->busy = 1;
        o->goal.x = goal->x;
        o->goal.y = goal->y;
        o->goal.z = goal->z;
        o->goal.w = goal->w;
        return 1;
    }
    if (o->slot == -1) {
        if (PathSlots_Take(D_8038f4f4, o) == -1)
            return 0;
        o->flags76.b0 = 1;
    }
    sda_m7ec8 = o->slot;
    o->target = (struct Character *)(speed);
    static f32 margin = 0.01f;
    put3(&to, goal->x, goal->y + o->height, goal->z);
    radius = o->owner->radius - margin;
    if (start) {
        put3(&from, start->x, start->y + o->height, start->z);
        node = Path_FindArea(o, &from);
        n--;
    } else {
        put3(&from, o->owner->pos.x, o->owner->pos.y + o->height, o->owner->pos.z);
        node = o->owner->area;
    }
    Path_RunSearch(o, n, &from, &to, (s16)node, (s16)step, radius);
    if (o->flags76.b4) {
        Path_OnSearchDone_stub(o);
        o->busy = 1;
    }
    if (o->busy) {
        if (o->flags76.b3)
            Path_OnSearchDone_stub(o);
        PathSlots_Release(D_8038f4f4, o);
        return 1;
    }
    return 0;
}
