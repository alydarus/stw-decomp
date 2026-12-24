/* 80085700 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PathQueue_PopCheapest */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Node {
    short x, y;
    float cost;
    Node &operator=(const Node &n) { x = n.x; y = n.y; cost = n.cost; return *this; }
};
/* heap with the cheapest node on top; node 1 is the top, node 0 is returned when it is empty */
struct Queue {
    u32 count;
    char store[256 * sizeof(Node)];
    Node &operator[](u32 i) { return ((Node *)store)[i]; }
};
static inline u32 Count(const Queue *q) { return q->count; }
extern "C" Node PathQueue_PopCheapest(Queue *q);
Node PathQueue_PopCheapest(Queue *q) {
    if (q->count == 0) return (*q)[0];
    Node top;
    top = (*q)[1];
    short x = (*q)[q->count].x;
    short y = (*q)[q->count].y;
    float cost = (*q)[q->count].cost;
    u32 i = 1;
    u32 child;
    q->count = Count(q) - 1;
    while ((child = i * 2) <= q->count) {
        u32 best = child;
        if (child != q->count && (*q)[child + 1].cost < (*q)[child].cost) best = child + 1;
        if (!(cost > (*q)[best].cost)) break;
        (*q)[i] = (*q)[best];
        i = best;
    }
    (*q)[i].x = x;
    (*q)[i].y = y;
    (*q)[i].cost = cost;
    return top;
}
