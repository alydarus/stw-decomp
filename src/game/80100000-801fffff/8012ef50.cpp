/* 8012ef50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012ef50 */
//CPP
#include "match/ctx.h"



/* Sets x4c to a random value between half of and all of the limit stats->x62, but not below least.
   X62() is a plain getter, accepted in this family by the ruling of 2026-12-19 (8013f270 shows such getters in its
   instruction count). Here only the match supports it: it changes one word, the operand order of the fmuls at 0x8012efd0. */
typedef unsigned char u8;
typedef signed char s8;
struct Stats {
    char p0[0x62];
    s8 x62;
    float X62() const { return x62; }
};
struct Unit {
    char p0[0x310];
    Stats *stats;
};
extern "C" {
extern int sda_m6630;    /* random number state */
float fn_80206100(void *);
}
struct Obj {
    char p0[0x2c];
    Unit *unit;
    char p30[0x1c];
    float x4c;
    char p50[0x25];
    struct {
        u8 b0 : 1;
        u8 b1 : 1;
        u8 b2 : 1;
        u8 rest : 5;
    } f75;
};
extern "C" void fn_8012ef50(Obj *o, float least) {
    if (o->f75.b2) {
        o->x4c = 0.005f;
        return;
    }
    s8 n = o->unit->stats->x62;
    if (n > 0) {
        o->x4c = 0.5f * (fn_80206100(&sda_m6630) * o->unit->stats->X62()) + 0.5f * o->unit->stats->X62();
        if (o->x4c < least) o->x4c = least;
    } else {
        o->x4c = least;
    }
}
