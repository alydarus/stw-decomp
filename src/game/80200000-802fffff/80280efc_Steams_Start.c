/* Steams_Start @ 80280efc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Takes the next free item of the 0x38-byte item pool of 802809d8 (cap +0, n +4, arr +0xc) and fills it (80280f9c);
   returns the item's word x20 when the float argument is negative, else -1 (also when the pool is full). */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
/* 0x38-byte item: 80280f9c fills it, 80280d0c runs it (x28 counted down, x2c the lifetime, x30 the owner, x34 the kind),
   80280ff4 releases its handle x24 */
typedef struct E { V4 pos; V4 dir; int index; int handle; f32 wait; f32 time_left; void *owner; int kind; } E;
typedef struct S { int cap; int n; E *items; E **arr; } S;
void Steam_Start(E *, void *, int, void *, void *, f32);

int Steams_Start(S *p, void *a1, int a2, void *a3, void *a4, f32 f) {
    int n = p->n;
    if (n < p->cap) {
        Steam_Start(p->arr[n], a1, a2, a3, a4, f);
        if (f < 0.0f) {
            n = p->n;
            p->n = n + 1;
            return p->arr[n]->index;
        }
        p->n = p->n + 1;
        return -1;
    }
    return -1;
}
