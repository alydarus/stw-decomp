/* 801e3560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e3560; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the power state as in power_state.h; the character fields are named as in character_generated.h and
   health_generated.h; the combat manager by its use in 801e3e8c (message ring, frame time, modules); owner, id and
   target of the activity as in gc_types.h and 801c9b90; the clock as in 801ede30. dist2 is compared with squares
   (801e1840). incoming is raised by 80040aac. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x14]; u8 filling_blocked; char p15[7]; u8 rage_mode; } C;
typedef struct { char p[0xc0]; C *power; } B;
typedef struct { char p[0x2c]; B *target; } X104;
typedef struct { char p[0x104]; X104 *navigator; } X548;
typedef struct { char p[0xc0]; void *power; char pc4[0x320 - 0xc4]; float dist2; char p324[0x548 - 0x324]; X548 *combat_mgr; char p54c[0x5fd - 0x54c]; u8 incoming; } A;
typedef struct { char p[4]; A *owner; char p8[8]; B *target; char p14[0x2c - 0x14]; float x2c; char p30[4]; float x34; char p38[4]; F8 f3c; } O;
typedef struct { float now; float step; char p8[8]; } DT;
extern DT D_80360434;
extern char D_803c76ec[];
extern char sda_m6630;
extern u8 Rage_is_active(void *);
extern void fn_801b88b0(void *, int, A *, u8 *);
extern float Rng_float(char *);
extern void fn_801e37b8(O *);
void fn_801e3560(O *o) {
    o->target = o->owner->combat_mgr->navigator->target;
    if (!o->target) return;
    if (Rage_is_active(o->owner->power)) {
        o->x34 = 0.0f;
        o->f3c.a1 = 0;
        o->f3c.a2 = 0;
        o->f3c.a5 = 0;
        o->f3c.a6 = 0;
        return;
    }
    if (o->target->power) {
        u8 tmp;
        o->f3c.a5 = 0;
        tmp = 0;
        if (o->owner->incoming) {
            fn_801b88b0(D_803c76ec, 0, o->owner, &tmp);
            return;
        }
        if (o->target->power->rage_mode || o->target->power->filling_blocked) {
            if (!o->f3c.a6) {
                o->f3c.a6 = 1;
                if (Rng_float(&sda_m6630) < o->x2c) {
                    o->f3c.a1 = 1;
                    o->x34 = 0.0f;
                    fn_801e37b8(o);
                }
            }
            if (o->f3c.a1) o->f3c.a2 = o->owner->dist2 < 25.0f;
        } else {
            o->x34 = o->x34 - D_80360434.step;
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
