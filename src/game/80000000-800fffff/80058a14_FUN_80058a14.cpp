/* 80058a14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80058a14 */
//CPP
#include "match/ctx.h"

struct Score { char p0[0x30]; int x30; };
struct Hud { char p0[0x3c]; int x3c; };
extern Hud *sda_m7504;
extern "C" void fn_80058a14(Score *s, int total) {
    s->x30 = total;
    sda_m7504->x3c = s->x30;
}
