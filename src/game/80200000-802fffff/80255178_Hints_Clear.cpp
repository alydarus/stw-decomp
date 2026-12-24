/* 80255178 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_Clear */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V { virtual void d(int); };
/* abstract base: the DOL table 8031c3d0 holds 0 in the destructor slot (+8), as CodeWarrior writes for a pure virtual */
struct B_8031c3d0 { virtual ~B_8031c3d0() = 0; char p[0x1c]; };
inline B_8031c3d0::~B_8031c3d0() {}
struct D_8031c328 : B_8031c3d0 { virtual ~D_8031c328() {} };
struct O { char p[0xc8]; V **xc8; unsigned xcc; char pd0[0x738 - 0xd0]; D_8031c328 *x738; unsigned x73c; };
extern "C" void Hints_Clear(O *o) {
    u8 i;
    for (i = 0; i < o->xcc; i++) {
        V *x = o->xc8[i];
        if (x) {
            if (x) x->d(1);
            o->xc8[i] = 0;
        }
    }
    while (o->xcc != 0) o->xcc--;
    while (o->x73c != 0) {
        D_8031c328 *e;
        o->x73c--;
        e = &o->x738[o->x73c];
        e->D_8031c328::~D_8031c328();
    }
}
