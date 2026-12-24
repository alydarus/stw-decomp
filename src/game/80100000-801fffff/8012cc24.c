/* 8012cc24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012cc24; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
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
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } BA;
typedef struct { char p0[6]; u16 uid; char p8[0x352 - 8]; BA flags352; char p353[2]; s8 shooter_count; } W;
typedef struct { char p0[0x6a]; s8 missile_rof; } X;
typedef struct { BA b; } Sub;
typedef struct {
    char p0[0xc4]; int char_type; char pc8[0x24c - 0xc8]; Sub activity; char p24d[0x254 - 0x24d]; int activity_id; char p258[0x310 - 0x258]; X *stats;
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
static inline u8 st(T *t, u8 flag, Sub *s0) {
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
        fn_800222e4(s0);
    }
    return 1;
}
typedef struct { char p[0x3c]; BA order_flags; } P;
typedef struct { char p[0xfc]; O *owner; char p100[0x10c - 0x100]; T *shooting; } M;
typedef struct { char p[0x28]; M *manager; char p2c[4]; P *navigator; char p34[0x44 - 0x34]; float fire_delay; } Q;
extern void Navigator_set_flag3c(P *, int);
extern u8 fn_8012c1e8(T *, u8);
void fn_8012cc24(Q *q) {
    T *t;
    u8 r;
    u8 b = 1;
    if (!q->manager->owner->activity.b.b2) { if (!q->manager->owner->activity.b.b1) b = 0; }
    if (b && !q->navigator->order_flags.b0) Navigator_set_flag3c(q->navigator, 0);
    t = q->manager->shooting;
    if (t->shotCountdown != 0) {
        switch (t->owner->activity_id) {
        case 0x5b: case 0x5c: case 0x5e: case 0x5f:
            t->shotCountdown--;
            break;
        }
    }
    {
        O *o = t->owner;
        Sub *sb = &o->activity;
        if (sb->b.b2 || sb->b.b1) {
            if (o->char_type == 0x23) r = st(t, 1, sb);
            else r = fn_8012c1e8(t, 1);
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
