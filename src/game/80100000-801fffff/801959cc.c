/* 801959cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801959cc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } RGB;
typedef struct { char p[0x44]; } S;
typedef struct { int a, b, c; } R3;
typedef struct { char p[0x1f90]; void *x1f90; } O;

extern void fn_801c1d88(S *, void *, int, u16, u16, int, float, int, V4 *, RGB, u8, u8, int, int, int, int);
extern void fn_801c06c4(R3 *, void *, S *);
void fn_801959cc(O *o, void *a, int b, V4 *c, short d, RGB h, u8 e, u8 f) {
    S s;
    R3 res;
    if (o->x1f90 == 0) return;
    fn_801c1d88(&s, a, b, 5, 10, 0x32, (0.8f), d, c, h, e, f, 4, 8, 10, 0x14);
    fn_801c06c4(&res, o->x1f90, &s);
}
