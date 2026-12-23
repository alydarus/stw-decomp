/* 801e3560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e3560 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x14]; u8 x14; char p15[7]; u8 x1c; } C;
typedef struct { char p[0xc0]; C *xc0; } B;
typedef struct { char p[0x2c]; B *x2c; } X104;
typedef struct { char p[0x104]; X104 *x104; } X548;
typedef struct { char p[0xc0]; void *xc0; char pc4[0x320 - 0xc4]; float x320; char p324[0x548 - 0x324]; X548 *x548; char p54c[0x5fd - 0x54c]; u8 x5fd; } A;
typedef struct { char p[4]; A *x4; char p8[8]; B *x10; char p14[0x2c - 0x14]; float x2c; char p30[4]; float x34; char p38[4]; F8 f3c; } O;
typedef struct { float x0; float x4; char p8[8]; } DT;
extern DT D_80360434;
extern char D_803c76ec[];
extern char sda_m6630;
extern u8 Rage_is_active(void *);
extern void fn_801b88b0(void *, int, A *, u8 *);
extern float Rng_float(char *);
extern void fn_801e37b8(O *);
void fn_801e3560(O *o) {
    o->x10 = o->x4->x548->x104->x2c;
    if (!o->x10) return;
    if (Rage_is_active(o->x4->xc0)) {
        o->x34 = 0.0f;
        o->f3c.a1 = 0;
        o->f3c.a2 = 0;
        o->f3c.a5 = 0;
        o->f3c.a6 = 0;
        return;
    }
    if (o->x10->xc0) {
        u8 tmp;
        o->f3c.a5 = 0;
        tmp = 0;
        if (o->x4->x5fd) {
            fn_801b88b0(D_803c76ec, 0, o->x4, &tmp);
            return;
        }
        if (o->x10->xc0->x1c || o->x10->xc0->x14) {
            if (!o->f3c.a6) {
                o->f3c.a6 = 1;
                if (Rng_float(&sda_m6630) < o->x2c) {
                    o->f3c.a1 = 1;
                    o->x34 = 0.0f;
                    fn_801e37b8(o);
                }
            }
            if (o->f3c.a1) o->f3c.a2 = o->x4->x320 < 25.0f;
        } else {
            o->x34 = o->x34 - D_80360434.x4;
            if (o->x34 <= 0.0f) {
                o->x34 = 0.0f;
                o->f3c.a1 = 0;
                o->f3c.a2 = 0;
                o->f3c.a6 = 0;
            }
        }
    } else {
        o->x34 = 0.0f;
        o->f3c.a1 = 0;
        o->f3c.a2 = 0;
        o->f3c.a5 = 0;
        o->f3c.a6 = 0;
    }
}
