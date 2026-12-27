/* 80084eb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_StepSearch */
//CPP
#include "match/ctx.h"

// Path search step loop: takes the cheapest link off the heap, walks the edges of its node and puts new or cheaper links on the heap.
// Returns 3 = Path_IsGoalNode accepted the node, 1 = step budget used up, 2 or 0 = result of Path_BuildToNearest once the heap is empty.
// Same Link / V4 / square root as exact 80084d20; Link is returned by value in r3:r4 by PathQueue_PopCheapest.
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 LenSq() const {
        return x * x + y * y + z * z;
    }
    f32 Len() const { return My_sqrtf(LenSq()); }
};
#define SHARED_OWN_V4
#include "include/shared/path_body.h"
struct Link { s16 from, to; f32 cost; };
struct Heap { u32 n; Link e[1]; };
struct Edge { int to; f32 cost; u8 open; };
struct Node { V4 pos; char p10[0x1a - 0x10]; u8 b80 : 1, b7f : 7; char p1b[0x20 - 0x1b]; };
struct Mark { char p0[0x2c]; };
struct Stats { char p0[0x13904]; u16 count; };

extern "C" {
extern Stats D_8038f4f4;
extern Mark *sda_m73c0;
extern Node *sda_m733c;
Link PathQueue_PopCheapest(Heap *);
void PathMark_ClearOpen(Mark *);
f32 PathMark_GetCost(Mark *);
u8 Path_IsGoalNode(PathBody *, s16);
void Path_BuildFromNode(PathBody *, s16);
Edge *Path_GetWaypointLinks(PathBody *, s16);
u8 PathMark_IsClosed(Mark *);
u8 PathMark_IsOpen(Mark *);
int PathQueue_FindNode(PathBody *, s16, Link *);
void Set__6ValuesFf(Mark *, f32);
void PathMark_SetOpen(Mark *);
u8 Path_PushLink(PathBody *, Link *);
void PathQueue_SiftUp(Heap *, Link *, int);
void PathMark_SetClosed(Mark *);
u8 Path_AddVisitedLink(PathBody *, Link *);
u8 Path_BuildToNearest(PathBody *);
int Path_StepSearch(PathBody *o, int *steps);
}
static inline Node *GetNode(int i) { return &sda_m733c[i]; }
static inline Mark *GetMark(int i) { return &sda_m73c0[i]; }
static inline bool IsEmpty(Heap *h) { return h->n == 0; }

int Path_StepSearch(PathBody *o, int *steps)
{
    u8 full = 0;
    // the DOL keeps the empty test as a value (cntlzw / rlwinm. at 800851e8); with ! it is one word shorter
    while (IsEmpty(((Heap *)o->x0)) == false) {
        Link cur = PathQueue_PopCheapest(((Heap *)o->x0));
        f32 base = 0.0f;
        if (cur.to != -1) {
            PathMark_ClearOpen(GetMark(cur.to));
            base = PathMark_GetCost(GetMark(cur.to));
        }
        if (Path_IsGoalNode(o, cur.to)) {
            Path_BuildFromNode(o, cur.from);
            return 3;
        }
        for (Edge *l = Path_GetWaypointLinks(o, cur.to); l->to != -1; l++) {
            if (!l->open) continue;
            Node *node = GetNode(l->to);
            if (!node->b80) continue;
            Mark *mark = GetMark(l->to);
            if (PathMark_IsClosed(mark)) continue;
            Link next;
            int slot = -1;
            f32 cost = base + l->cost;
            if (PathMark_IsOpen(mark)) {
                if (PathMark_GetCost(mark) <= cost) continue;
                slot = PathQueue_FindNode(o, l->to, &next);
            }
            next.from = cur.to;
            next.to = l->to;
            next.cost = cost + V4(node->pos.x - o->goal.x, node->pos.y - o->goal.y, node->pos.z - o->goal.z).Len();
            Set__6ValuesFf(mark, cost);
            if (slot == -1) {
                PathMark_SetOpen(mark);
                if (!Path_PushLink(o, &next)) {
                    full = 1;
                    break;
                }
            } else {
                PathQueue_SiftUp(((Heap *)o->x0), &next, slot);
            }
        }
        if (cur.to != -1) PathMark_SetClosed(GetMark(cur.to));
        if (!Path_AddVisitedLink(o, &cur) || full) break;
        D_8038f4f4.count++;
        if (--*steps < 1) return 1;
    }
    u8 found = Path_BuildToNearest(o);
    int result = 0;
    if (found) result = 2;
    return result;
}

