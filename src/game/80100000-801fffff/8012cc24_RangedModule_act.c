/* 8012cc24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RangedModule_act; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fad60
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802faed2 */
static const char *earlierText[1] = {
    "Fatal Error - out of character memory pool data: this character type needs at least %d\n",
};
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
static inline u8 st(T *t, u8 flag, ActivityData *s0) {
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
        Activities_StartAxeThrowAim(s0);
    }
    return 1;
}
typedef struct { char p[0x3c]; Bits8 order_flags; } P;
typedef struct { char p[0xfc]; Character *owner; char p100[0x10c - 0x100]; T *shooting; } M;
typedef struct { char p[0x28]; M *manager; char p2c[4]; P *navigator; char p34[0x44 - 0x34]; float fire_delay; } Q;
extern void TargetModule_mark_attack_started(P *, int);
extern u8 Shooting_update_archer(T *, u8);
void RangedModule_act(Q *q) {
    T *t;
    u8 r;
    u8 b = 1;
    if (!q->manager->owner->activity.data.flags.half.f2) { if (!q->manager->owner->activity.data.flags.half.f1) b = 0; }
    if (b && !q->navigator->order_flags.b0) TargetModule_mark_attack_started(q->navigator, 0);
    t = q->manager->shooting;
    if (t->shotCountdown != 0) {
        switch (t->owner->activity.data.id) {
        case 0x5b: case 0x5c: case 0x5e: case 0x5f:
            t->shotCountdown--;
            break;
        }
    }
    {
        Character *o = t->owner;
        ActivityData *sb = &o->activity.data;
        if (sb->flags.half.f2 || sb->flags.half.f1) {
            if (o->char_type == 0x23) r = st(t, 1, sb);
            else r = Shooting_update_archer(t, 1);
        } else {
            r = 1;
        }
    }
    if (!r) {
        char *mg;
        q->fire_delay = 1.0f;
        mg = (char *)q->manager;
        {
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            r_ = (struct Ring *)(mg + 8);
            RING_POST(mg, 0x10, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(int *)s = 4;
            s->flag = 1;
        }
    }
}
