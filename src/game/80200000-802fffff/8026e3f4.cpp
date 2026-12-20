/* 8026e3f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026e3f4 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned long size_t;
struct Q { char p[0x38]; int x38; char x3c[0xa4 - 0x3c]; int xa4; int xa8; int xac; };
extern char D_8033e328[];
extern char D_8030daf8[];
void *operator new(size_t, void *, const char *, int, int);
struct T { T(void *, u8, u8, bool, int); char d[0x44]; };
extern "C" T *fn_8026e3f4(void *unused, Q **pp) {
    Q *q = *pp;
    return new (D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4) T(q->x3c, q->xa4, q->x38, q->xac, q->xa8);
}
