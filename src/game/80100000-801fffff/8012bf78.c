/* 8012bf78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012bf78; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct { char p0[6]; u16 uid; char p8[0x352 - 8]; BA flags352; char p353[2]; s8 shooter_count; } W;
typedef struct { char p0[0x6a]; s8 missile_rof; } X;
typedef struct { BA b; } Sub;
typedef struct {
    char p0[0x24c]; Sub activity; char p24d[0x254 - 0x24d]; int activity_id; char p258[0x310 - 0x258]; X *stats;
    char p314[0x5c0 - 0x314]; W *aim_target; int aim_target_uid; char p5c8[8]; BA flags5d0;
} O;
typedef struct { float left; } F;
typedef struct { W *target; O *owner; int shotCountdown; float shotParam; F *timer; char p14; u8 useShotParam; } T;
extern int sda_m6630;
extern float sda_m8000;
extern u8 fn_8012bb0c(O *, W *);
extern void fn_800222e4(Sub *);
extern void Activities_StartAxeThrowRelease(Sub *, W *, float);
extern float Rng_float(void *);
extern int Rng_int(void *, int);
u8 fn_8012bf78(T *t, u8 flag) {
    Sub *s;
    O *o;
    W *w0 = t->target;
    if (w0) {
        o = t->owner;
        o->flags5d0.b0 = 1;
        o->aim_target = w0;
        if (w0) o->aim_target_uid = w0->uid;
        {
        O *o2 = t->owner;
        s = &o2->activity;
        switch (((O *)((char *)s - 0x24c))->activity_id) {
        case 0x5d: {
            if (!flag || fn_8012bb0c(t->owner, t->target)) {
                fn_800222e4(&t->owner->activity);
                break;
            }
            return 0;
        }
        case 0x5e: {
            {
                if ((t->timer && t->timer->left <= 1.0f) || (!t->timer && t->shotCountdown == 0)) {
                    {
                        W *w = t->target;
                        u8 b = 0;
                        if (w->flags352.b1 && w->flags352.b2) b = 1;
                        if (!b) {
                            fn_800222e4(s);
                        } else if (fn_8012bb0c(t->owner, w)) {
                            float q;
                            if (t->useShotParam == 0) {
                                if (t->target) {
                                    float v = (float)t->target->shooter_count;
                                    if (v > 9.0f) v = 9.0f;
                                    t->shotParam = v * v * Rng_float(&sda_m6630) / 25.0f;
                                } else {
                                    t->shotParam = 0.0f;
                                }
                            }
                            Activities_StartAxeThrowRelease(&t->owner->activity, t->target, t->shotParam);
                            q = 0.1f * (float)t->owner->stats->missile_rof;
                            if (q > 0.0f) {
                                t->shotCountdown = Rng_int(&sda_m6630, (int)(sda_m8000 * q)) + 1;
                            } else {
                                t->shotCountdown = 0;
                            }
                        } else {
                            t->shotCountdown = 10;
                            return 0;
                        }
                    }
                }
            }
            break;
        }
        case 0x5f:
            fn_800222e4(s);
            break;
        default:
            fn_800222e4(s);
            break;
        }
        }
    } else {
        fn_800222e4(&t->owner->activity);
    }
    return 1;
}
