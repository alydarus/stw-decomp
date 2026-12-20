/* 8012f140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012f140 */
#include "match/ctx.h"
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x60]; s8 b60; } Q;
typedef struct { char p[0x310]; Q *x310; char p314[0x34c - 0x314]; int x34c; } T;
typedef struct { char p[0x2c]; T *x2c; char p30[0x44 - 0x30]; int x44; char p48[4]; float x4c; float x50; char p54[4]; float x58; char p5c[4]; float x60; float f64; char p68[8]; int x70; F8 x74; F8 x75; } O;
extern float D_80360434[];
extern char sda_m6630;
extern float fn_80206100(char *);
extern void fn_8012dc28(O *);
void fn_8012f140(O *o) {
    s8 v;
    float d;
    o->x44 = 0;
    o->x74.a3 = 0;
    o->x60 = -1.0f;
    o->x74.a5 = 0;
    o->x74.a0 = 0;
    o->f64 = -1.0f;
    o->x75.a1 = 0;
    o->x58 = 0.0f;
    o->x4c = 0.0f;
    o->x75.a2 = 0;
    o->x75.a0 = 0;
    o->x75.a3 = 0;
    o->x70 = 11;
    o->f64 = -1.0f;
    if (o->x2c->x34c == 5) v = 5;
    else v = o->x2c->x310->b60;
    if (v >= 0x50) { d = D_80360434[0]; o->x50 = 0.15f + (d + 0.25f * fn_80206100(&sda_m6630)); }
    else { d = D_80360434[0]; o->x50 = 0.5f + (d + 0.5f * fn_80206100(&sda_m6630)); }
    fn_8012dc28(o);
}
