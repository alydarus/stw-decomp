/* 800a36a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a36a0 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[8]; float f8; } Q;
typedef struct { char p[0xbc]; Q *xbc; char pc0[4]; int xc4; char pc8[0x5cc - 0xc8]; int x5cc; } O;
typedef struct { int a; O *x4; } T;
typedef struct { char p[0xa9]; u8 xa9; } G871c;
extern G871c D_803a871c;
void fn_80056694(Q *, O *);
u8 fn_8005670c(Q *);
void fn_80056720(Q *);
static inline void body(T *p, u8 f) {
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
void fn_800a36a0(T *p) {
    D_803a871c.xa9 = 1;
    if (p->x4 != 0 && p->x4->xc4 == 0) {
        body(p, 0);
    }
}
