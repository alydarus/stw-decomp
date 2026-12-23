/* 800a3464 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct X { char p[8]; float f8; } X;
typedef struct O { char p[0xbc]; X *xbc; char pc0[4]; int xc4; char pc8[0x5cc - 0xc8]; int x5cc; } O;
typedef struct P { int x0; O *x4; } P;
extern u8 fn_8005670c(X *);
extern void fn_80056694(X *, O *);
extern void fn_80056720(X *);
static inline void body(P *p, u8 f) {
    u8 r;
    if (p->x4->x5cc == 8) {
        u8 t = f;
        if (p->x4->xbc != 0) {
            { float z = 0.0f; if (p->x4->xbc->f8 != z) t = 1; }
        }
        if (t) f = 1;
    }
    r = fn_8005670c(p->x4->xbc);
    if (f && !r) fn_80056694(p->x4->xbc, p->x4);
    else if (!f && r) fn_80056720(p->x4->xbc);
}
void fn_800a3464(P *p) {
    if (p->x4 != 0 && p->x4->xc4 == 0) {
        body(p, 0);
    }
}
