/* 80084eb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80084eb0 */
//CPP
#include "match/ctx.h"

// Path search step loop: takes the cheapest link off the heap, walks the edges of its node and puts new or cheaper links on the heap.
// Returns 3 = fn_800852fc accepted the node, 1 = step budget used up, 2 or 0 = result of fn_80085230 once the heap is empty.
// Same Link / V4 / square root as exact 80084d20; Link is returned by value in r3:r4 by fn_80085700.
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
struct Link { s16 from, to; f32 cost; };
struct Heap { u32 n; Link e[1]; };
struct Edge { int to; f32 cost; u8 open; };
struct Node { V4 pos; char p10[0x1a - 0x10]; u8 b80 : 1, b7f : 7; char p1b[0x20 - 0x1b]; };
struct Mark { char p0[0x2c]; };
struct Path { Heap *heap; char p4[0x40 - 4]; V4 start; V4 goal; };
struct Stats { char p0[0x13904]; u16 count; };

extern "C" {
extern Stats D_8038f4f4;
extern Mark *sda_m73c0;
extern Node *sda_m733c;
Link fn_80085700(Heap *);
void fn_80085684(Mark *);
f32 fn_8008562c(Mark *);
u8 fn_800852fc(Path *, s16);
void fn_80085488(Path *, s16);
Edge *fn_80085450(Path *, s16);
u8 fn_80085610(Mark *);
u8 fn_800855f8(Mark *);
int fn_80085314(Path *, s16, Link *);
void Set__6ValuesFf(Mark *, f32);
void fn_80085640(Mark *);
u8 fn_8008538c(Path *, Link *);
void fn_80085588(Heap *, Link *, int);
void fn_80085660(Mark *);
u8 fn_800853b0(Path *, Link *);
u8 fn_80085230(Path *);
int fn_80084eb0(Path *o, int *steps);
}
static inline Node *GetNode(int i) { return &sda_m733c[i]; }
static inline Mark *GetMark(int i) { return &sda_m73c0[i]; }
static inline bool IsEmpty(Heap *h) { return h->n == 0; }

int fn_80084eb0(Path *o, int *steps)
{
    u8 full = 0;
    // the DOL keeps the empty test as a value (cntlzw / rlwinm. at 800851e8); with ! it is one word shorter
    while (IsEmpty(o->heap) == false) {
        Link cur = fn_80085700(o->heap);
        f32 base = 0.0f;
        if (cur.to != -1) {
            fn_80085684(GetMark(cur.to));
            base = fn_8008562c(GetMark(cur.to));
        }
        if (fn_800852fc(o, cur.to)) {
            fn_80085488(o, cur.from);
            return 3;
        }
        for (Edge *l = fn_80085450(o, cur.to); l->to != -1; l++) {
            if (!l->open) continue;
            Node *node = GetNode(l->to);
            if (!node->b80) continue;
            Mark *mark = GetMark(l->to);
            if (fn_80085610(mark)) continue;
            Link next;
            int slot = -1;
            f32 cost = base + l->cost;
            if (fn_800855f8(mark)) {
                if (fn_8008562c(mark) <= cost) continue;
                slot = fn_80085314(o, l->to, &next);
            }
            next.from = cur.to;
            next.to = l->to;
            next.cost = cost + V4(node->pos.x - o->goal.x, node->pos.y - o->goal.y, node->pos.z - o->goal.z).Len();
            Set__6ValuesFf(mark, cost);
            if (slot == -1) {
                fn_80085640(mark);
                if (!fn_8008538c(o, &next)) {
                    full = 1;
                    break;
                }
            } else {
                fn_80085588(o->heap, &next, slot);
            }
        }
        if (cur.to != -1) fn_80085660(GetMark(cur.to));
        if (!fn_800853b0(o, &cur) || full) break;
        D_8038f4f4.count++;
        if (--*steps < 1) return 1;
    }
    u8 found = fn_80085230(o);
    int result = 0;
    if (found) result = 2;
    return result;
}

