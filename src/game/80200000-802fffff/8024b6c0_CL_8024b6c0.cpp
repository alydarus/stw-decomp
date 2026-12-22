/* 8024b6c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024b6c0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Stats { char p0[0x52]; s16 max_health; };
struct Unit { char p0[0x24c]; Bits x24c; char p24d[7]; int x254; char p258[0xb8]; Stats *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */ char p314[0xc]; f32 x320; bool Moving() {
        bool moving = true;
        if (!x24c.b5) {
            if (!x24c.b6) moving = false;
        }
        return moving;
    } };
struct Brain {
    char p0[0xd0]; u32 xd0; u32 xd4; char pd8[5]; u8 xdd; char pde[0x1e]; Unit *xfc; char p100[0x18]; f32 x118; char p11c[0x18]; int x134; int x138;
    s8 Pending(u32 mask) { xd4 = mask; return (xd0 & mask) ? xdd : 0; }
};
struct Goal { char p0[0x78]; int x78; };
struct O { char p0[0x28]; Brain *x28; Unit *x2c; int x30; Goal *x34; s16 x38; u32 x3c; char p40[0x14]; f32 x54; char p58[0xc]; f32 x64; char p68[2]; s16 x6a; char p6c[0x14]; f32 x80; char p84[0xc]; f32 x90; f32 x94; };
extern "C" f32 D_80360434[];
extern "C" void fn_8024b864(O *);
extern "C" void fn_8024b6c0(O *o) {
    if (o->x28->Pending(14)) fn_8024b864(o);
    if (!o->x3c) {
        o->x38 = 0;
        return;
    }
    if (o->x28->x138 == 8) {
        o->x38 = 0;
    } else if (o->x28->x134 == 6) {
        if (o->x80 > 0.0f) {
            o->x38 = 100;
        } else if (o->x90 >= o->x94 && 15.0f + o->x64 < D_80360434[0] && o->x2c->x320 > 36.0f
                   && o->x28->xfc->Moving() && o->x28->x134 == 6) {
            o->x38 = 100;
        } else {
            o->x34->x78 = 1;
            o->x38 = 2;
        }
    } else {
        o->x38 = 100;
    }
    if (o->x90 >= o->x94) o->x54 -= o->x28->x118;
    if (o->x2c->x254 == 71 || o->x2c->x254 == 69) o->x6a = o->x2c->stats->max_health;
}
