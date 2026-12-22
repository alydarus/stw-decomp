/* 8012dd2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012dd2c */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x60]; u8 block_skill; } C;
typedef struct { char p[0x310]; C *stats; char p314[0x34c - 0x314]; int x34c; } A;
typedef struct { char p[0x2c]; A *x2c; char p30[0x4c - 0x30]; float x4c, x50, x54, x58, x5c, x60, x64; char p68[0x70 - 0x68]; int x70; struct F8 x74; struct F8 x75; } O;
typedef struct { float x0; float x4; char p[8]; } DT;
extern DT D_80360434;
extern char sda_m6630;
extern float fn_80206100(char *);
void fn_8012dd2c(O *o) {
    A *a;
    s8 l;
    o->x74.a3 = 0;
    o->x60 = -1.0f;
    o->x74.a5 = 0;
    o->x74.a0 = 0;
    o->x64 = -1.0f;
    o->x75.a1 = 0;
    o->x58 = 0.0f;
    o->x4c = 0.0f;
    o->x75.a2 = 0;
    o->x75.a0 = 0;
    o->x75.a3 = 0;
    o->x70 = 0xb;
    o->x64 = -1.0f;
    a = o->x2c;
    l = (a->x34c == 5) ? 5 : a->stats->block_skill;
    if (l >= 0x50) { float d = D_80360434.x0; o->x50 = 0.15f + (d + 0.25f * fn_80206100(&sda_m6630));
    } else { float d = D_80360434.x0; o->x50 = 0.5f + (d + 0.5f * fn_80206100(&sda_m6630)); }
}
