/* 802827e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_802827e0 */
//CPP
#include "match/ctx.h"

struct RGBA { u8 r, g, b, a; };
struct O { char pad[0x14]; char x14[0x5f4 - 0x14]; int s5f4; };
struct T { int a; O *o; char pad[0x3c]; int x44; s8 b48; };
struct LC {
    RGBA c0, c1;
    LC(const RGBA &a, const RGBA &b) {
        c1 = b; c0 = a;
        if (c0.a > 0x7f) c0.a = 0x7f;
        c0.a |= 0x80;
    }
};
extern char *g_world;
extern char D_803af484[];
extern "C" int fn_80275374(void *, int, f32, O *, LC *);
extern "C" void fn_80159b1c(int, void *);
extern "C" void fn_8020468c(void *, int, void *);
extern "C" void fn_802827e0(T *t) {
    switch (t->o->s5f4) {
    case 0:
    case 0x19:
        t->b48 = -1;
        fn_80159b1c(0x77, t->o->x14);
        fn_8020468c(D_803af484, 0x1d, t->o->x14);
        break;
    case 1: {
        static const RGBA ka = {0x64, 0x64, 0x96, 0x40};
        static const RGBA kb = {0x64, 0x64, 0xff, 0x60};
        static LC c(ka, kb);
        t->x44 = fn_80275374(g_world + 0x134, 9, -1.0f, t->o, &c);
        fn_80159b1c(0x79, t->o->x14);
        fn_8020468c(D_803af484, 0x1d, t->o->x14);
        break;
    }
    case 2:
        fn_80159b1c(0x74, t->o->x14);
        fn_8020468c(D_803af484, 0x1d, t->o->x14);
        break;
    case 3:
        fn_80159b1c(0x7c, t->o->x14);
        fn_8020468c(D_803af484, 0x1d, t->o->x14);
        break;
    }
}
