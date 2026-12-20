/* 8026cd90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026cd90 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[0x38]; float x38; int x3c; int x40; int x44; } Q;
extern char D_8033e328[];
extern char D_8030daf8[];
extern "C" void *fn_80268b30(int, void *, void *, int, int);
extern "C" void *fn_8022c1ac(void *, C3, float);
extern "C" void *fn_8026cd90(void *unused, Q **pp) {
    Q *q = *pp;
    C3 c = { (u8)q->x3c, (u8)q->x40, (u8)q->x44 };
    void *m = fn_80268b30(0x1c, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (m) m = fn_8022c1ac(m, c, q->x38);
    return m;
}
