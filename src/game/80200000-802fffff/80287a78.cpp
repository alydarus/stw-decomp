/* 80287a78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_80287a78 */
//CPP
#include "match/ctx.h"

// variant 2: c1 = b; c0 = a; / f32, O *, LC * / static const RGBA ka = {0x64,  / -1.0f, t->o, &c
struct RGBA { u8 r, g, b, a; };
struct O { char pad[0x5f4]; int s5f4; };
struct T { int a; O *o; char pad[0x14]; f32 f1c; f32 f20; char pad2[8]; int x2c; char pad3[2]; u8 b32; };
struct LC {
    RGBA c0, c1;
    LC(const RGBA &a, const RGBA &b) {
        c1 = b; c0 = a;
        if (c0.a > 0x7f) c0.a = 0x7f;
        c0.a |= 0x80;
    }
};
extern char *g_world;
extern "C" int fn_80275374(void *, int, f32, O *, LC *);
extern "C" void fn_80287a78(T *t) {
    switch (t->o->s5f4) {
    case 1: {
        static const RGBA ka = {0x64, 0x64, 0x96, 0x40};
        static const RGBA kb = {0x64, 0x64, 0xff, 0x60};
        static LC c(ka, kb);
        t->x2c = fn_80275374(g_world + 0x134, 9, -1.0f, t->o, &c);
        break;
    }
    case 2:
        t->b32 = 0;
        t->f20 = t->f1c - 1.0f;
        break;
    case 3:
    case 0x19:
        break;
    }
}

