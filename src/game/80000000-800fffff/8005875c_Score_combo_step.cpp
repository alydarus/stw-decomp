/* 8005875c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005875c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
struct Hud;
struct Score { char p0[0x18]; u32 x18; int x1c; f32 x20; char p24[0x1f1]; u8 x215; };
extern Hud *sda_m7504;
extern "C" int fn_80058934(Score *, int);
extern "C" void fn_800bf40c(Hud *, int, int, int, int, int, int, int);
extern "C" void fn_800bfa14(Hud *, int, int);
extern "C" void fn_8005875c(Score *s, int hits) {
    s->x18 += hits;
    if (s->x18 < 10) s->x1c += fn_80058934(s, 50);
    else if (s->x18 < 15) s->x1c += fn_80058934(s, 100);
    else if (s->x18 < 20) s->x1c += fn_80058934(s, 250);
    else if (s->x18 < 30) s->x1c += fn_80058934(s, 500);
    else if (s->x18 < 40) s->x1c += fn_80058934(s, 750);
    else s->x1c += fn_80058934(s, 1000);
    if (s->x18 >= 5) {
        if (s->x215) {
            fn_800bfa14(sda_m7504, s->x1c, s->x18);
        } else {
            fn_800bf40c(sda_m7504, 1, s->x1c, 0, 20, s->x18, 70, 0);
            s->x215 = 1;
        }
    }
    static f32 step = 2.0f;    /* value at r13 - 0x7620, its once-flag at r13 - 0x761c */
    s->x20 += step;
}
