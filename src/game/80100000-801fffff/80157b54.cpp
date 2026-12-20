/* 80157b54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn__1OFv */
//CPP
#include "match/ctx.h"

/* 801572ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn__1OFv */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct X { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void tgt(); };
struct H { u32 x0; char p[0xc]; u32 x10; };
struct O { char p[4]; X *x4; H *x8; unsigned char xc; void fn(); };
extern u32 D_tbl_803a9240[0x40];
extern "C" u8 fn_8015b128(u32);
extern "C" u8 fn_8015b440(u32);
extern "C" void fn_8015b354(u32);
static inline u32 ent(u32 i) { return D_tbl_803a9240[i]; }
void O::fn() {
    xc = 0;
    if (x8) {
        if (fn_8015b128(x8->x10) || fn_8015b440(x8->x10)) {
            if (x8->x0 == ent(x8->x10)) fn_8015b354(x8->x10);
        }
    }
    if (x4) x4->tgt();
}
