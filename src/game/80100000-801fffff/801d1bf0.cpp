/* 801d1bf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d1bf0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct V3 { float x, y, z; };
struct T {
    D10(a) D10(b) D10(c)
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual V3 *pos();
};
struct Cam { char p[0x14]; float x14, x18, x1c; };
struct O { char p[0x1c]; u8 x1c; char p1d[0x28 - 0x1d]; int x28; char p2c[4]; u8 x30; char p31[0x3c - 0x31]; u32 x3c; char p40[4]; float x44; char p48[4]; T *x4c; int x50; u32 x54; u8 x58; u8 x59; };
extern O *sda_m6888;
extern Cam *sda_m7708;
extern char *sda_m7504;
extern float sda_m7528;
extern "C" {
u8 fn_80066434(O *);
void fn_80066724(O *, int);
void fn_80066840(O *);
void fn_800668a0(O *);
void fn_800cd48c(char *, int, int, u32, float);
void fn_800c6d2c(char *, T *);
void fn_800cdef4(char *, int, int);
void fn_800c6fdc(char *, T *);
}
extern "C" void fn_801d1bf0(O *o) {
    if (fn_80066434(o) && !o->x1c) {
        if (sda_m6888 == 0) sda_m6888 = o;
        if (sda_m6888 != o && sda_m6888->x3c < o->x3c) {
            fn_80066724(sda_m6888, 0);
            sda_m6888 = o;
        }
        o->x50 = 0;
        fn_80066840(o);
        o->x59 = 0;
        Cam *c;
        u8 near = 1;
        if (o->x44 > 0.0f) {
            o->x59 = 1;
            float r2 = o->x44 * o->x44;
            c = sda_m7708;
            V3 *p = o->x4c->pos();
            float dx, dy, dz;
            dy = p->y - c->x18;
            dx = p->x - c->x14;
            dz = p->z - c->x1c;
            if (dx * dx + dy * dy + dz * dz > r2) near = 0;
        }
        if (sda_m6888 == o) {
            if (near) fn_800cd48c(sda_m7504 + 0x1ac8, o->x28, 1, o->x3c, (float)o->x54 * sda_m7528);
            if (o->x30 && o->x4c) fn_800c6d2c(sda_m7504 + 0x1f8, o->x4c);
        }
    } else if (!fn_80066434(o) && o->x1c) {
        o->x58 = 0;
        o->x50 = 0;
        o->x59 = 0;
        fn_800668a0(o);
        if (sda_m6888 == o) {
            sda_m6888 = 0;
            fn_800cdef4(sda_m7504 + 0x1ac8, o->x28, 1);
            if (o->x30 && o->x4c) fn_800c6fdc(sda_m7504 + 0x1f8, o->x4c);
        }
    }
}
