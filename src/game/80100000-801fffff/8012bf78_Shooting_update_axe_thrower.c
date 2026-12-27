/* 8012bf78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Shooting_update_axe_thrower; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef struct { float left; } F;
typedef struct { Character *target; Character *owner; int shotCountdown; float shotParam; F *timer; char p14; u8 useShotParam; } T;
extern int sda_m6630;
extern float sda_m8000;
extern u8 Character_IsShotClear(Character *, Character *);
extern void Activities_StartAxeThrowAim(ActivityData *);
extern void Activities_StartAxeThrowRelease(ActivityData *, Character *, float);
extern float Rng_float(void *);
extern int Rng_int(void *, int);
int Shooting_update_axe_thrower(T *t, u8 flag) {
    ActivityData *s;
    Character *o;
    Character *w0 = t->target;
    if (w0) {
        o = t->owner;
        o->flags5d0.b0 = 1;
        o->aim_target = w0;
        if (w0) o->aim_target_uid = w0->uid;
        {
        Character *o2 = t->owner;
        s = &o2->activity.data;
        switch (((Character *)((char *)s - 0x24c))->activity.data.id) {
        case 0x5d: {
            if (!flag || Character_IsShotClear(t->owner, t->target)) {
                Activities_StartAxeThrowAim(&t->owner->activity.data);
                break;
            }
            return 0;
        }
        case 0x5e: {
            {
                if ((t->timer && t->timer->left <= 1.0f) || (!t->timer && t->shotCountdown == 0)) {
                    {
                        Character *w = t->target;
                        u8 b = 0;
                        if (w->health.flags42.b1 && w->health.flags42.b2) b = 1;
                        if (!b) {
                            Activities_StartAxeThrowAim(s);
                        } else if (Character_IsShotClear(t->owner, w)) {
                            float q;
                            if (t->useShotParam == 0) {
                                if (t->target) {
                                    float v = (float)t->target->health.shooter_count;
                                    if (v > 9.0f) v = 9.0f;
                                    t->shotParam = v * v * Rng_float(&sda_m6630) / 25.0f;
                                } else {
                                    t->shotParam = 0.0f;
                                }
                            }
                            Activities_StartAxeThrowRelease(&t->owner->activity.data, t->target, t->shotParam);
                            q = 0.1f * (float)t->owner->health.stats->missile_interval_tenths;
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
            Activities_StartAxeThrowAim(s);
            break;
        default:
            Activities_StartAxeThrowAim(s);
            break;
        }
        }
    } else {
        Activities_StartAxeThrowAim(&t->owner->activity.data);
    }
    return 1;
}
