/* 8026a970 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026a970 */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { int a, b, c; } T;
typedef struct { V4 v; int i; float f; T t; } S;
typedef struct { char p[0xc]; float xc, x10, x14; char p18[0x38 - 0x18]; int x38; float x3c; T t; } Q;
extern char D_8033e328[];
extern char D_8030daf8[];
extern void *fn_80268b30(int, void *, void *, int, int);
extern void *fn_8022be5c(void *);
extern void fn_8022bf20(void *, S *);
static inline void set(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void *fn_8026a970(void *unused, Q **pp) {
    void *m;
    Q *q = *pp;
    float u, yy, zz;
    S s;
    m = fn_80268b30(0x38, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (m) m = fn_8022be5c(m);
    yy = q->x10;
    zz = q->x14;
    set(&s.v, q->xc, yy, zz, u);
    s.i = q->x38;
    s.f = q->x3c;
    s.t.a = 1;
    s.t.b = 0;
    s.t.c = 4;
    s.t.a = q->t.a;
    s.t.b = q->t.b;
    s.t.c = q->t.c;
    fn_8022bf20(m, &s);
    return m;
}
