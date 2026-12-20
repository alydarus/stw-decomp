/* 8005ce28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005ce28 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct G { float x0; float x4; float x8; float xc; float x10; float x14; float x18; float x1c; };
extern "C" G D_80360434;
struct F8 { u8 fa : 1, fb : 1, fc : 1, fd : 1, fe : 1, ff : 1, fg : 1, fh : 1; };
struct S { u8 b0; F8 f1; char p2[0xc - 2]; float fc; };
struct E { char p[0xbc]; S *xbc; char pc0[0x233 - 0xc0]; F8 flags; char p234[4]; u8 b238; char p239[0xea0 - 0x239]; };
struct A { char p[8]; E *x8; char pc[4]; unsigned x10; };
extern "C" void fn_800430e8(E *);
extern "C" void fn_800666ac(E *);
static inline bool slowmo(S *s) { if (s->f1.fb || s->fc > 0.0f) return true; return false; }
extern "C" void fn_8005ce28(A *a) {
    unsigned i = 0;
    bool m = slowmo(a->x8[0].xbc);
    if (m) {
        D_80360434.x4 = D_80360434.x10;
        i = 1;
    }
    fn_800430e8(a->x8);
    { u8 t = i; i = 1; if (t) { D_80360434.x4 = D_80360434.x10 * D_80360434.xc; i = 1; } }
    for (; i < a->x10; i++) {
        E *e = &a->x8[i];
        if (!e->flags.fa && !e->flags.fd) {
            fn_800430e8(e);
            e = &a->x8[i];
            if (e->b238 != 0) {
                e->b238 = 0;
                fn_800666ac(&a->x8[i]);
            }
        }
    }
}
