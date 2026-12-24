/* 800b34b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b34b8 */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h,
 * battlestats_generated.h; yaw_changed as in 80017ab8 (set when yaw is written with a new value). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x31]; u8 x31; } AN;
typedef struct { char p[0xc]; AN *a[1]; } AT;
typedef struct { char p[0x52]; short max_health; } X310;
typedef struct E { char p[0x14]; float pos_x; float pos_y; float pos_z; char p20[0x50 - 0x20]; float yaw; char p54[0xe0 - 0x54];
    char anim[0x188 - 0xe0]; AT *skeleton; char p18c[0x194 - 0x18c];
    int anim_frame; float anim_time; float anim_rate; float anim_loop_start; float anim_loop_duration; int anim_loop_end_frame; int anim_id; F8 anim_flags; char p1b1[0x1c4 - 0x1b1]; u8 yaw_changed;
    char p1c5[0x233 - 0x1c5]; F8 flags233; F8 flags234; char p235; F8 flags236; char p237[0x30c - 0x237]; F8 state30c; char p30d[3];
    X310 *stats; char p314[0x31a - 0x314]; short hp; char p31c[0x544 - 0x31c]; int x544; char p548[0x588 - 0x548];
    struct E **x588; char p58c[0x598 - 0x58c]; int x598; } E;
typedef struct T2 { char p[0xc4]; int xc4; } T2;
typedef struct Q { unsigned int x0; char p4[0x78 - 4]; unsigned int *x78; char p7c[0x82 - 0x7c]; u16 x82; unsigned int x84; } Q;
typedef struct S { F8 f0; char p1[3]; E *owner; char p8[0x10 - 8]; int x10; unsigned int x14; unsigned int x18; F8 f1c; char p1d[3];
    Q **x20; } S;
extern char *sda_m69c0;
extern E *sda_m7708;
extern int sda_m6630;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Character_RumbleLong(T2 *);
extern void fn_80206810(int);
extern int fn_8021f290(char *, float *);
extern int fn_801596c4(int, int);
extern void fn_801806ac(unsigned int *, int);
extern u8 fn_80264810(Q *);
extern void FxHandle_play(unsigned int *, float *);
extern double atan2(double, double);
extern float Rng_float(int *);
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(E *e, int id, float start, float spd, u8 loop) {
    if (e->anim_flags.a0) ActorAnimView_CaptureBlendPose(e->anim);
    e->anim_id = id;
    e->anim_time = start;
    e->anim_rate = spd;
    e->anim_frame = (int)(e->anim_time / 0.05f);
    e->anim_flags.a0 = loop;
    if (loop) {
        e->anim_loop_start = e->anim_time;
        e->anim_loop_end_frame = e->anim_frame + 2;
        e->anim_loop_duration = f2t(e->anim_loop_end_frame) - e->anim_loop_start;
    }
    MatrixBlock_StartClip(e->anim, e->anim);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline void setang(E *e, float v) {
    if (e->yaw != v) e->yaw_changed = 1;
    e->yaw = v;
}
static inline u8 qplay(Q *q, unsigned int *id) {
    unsigned int v = *id;
    u8 r = 0;
    if (id == q->x78 && v == q->x84) {
        if (q->x82 != 0 || (q->x0 != 0 && fn_80264810(q))) r = 1;
    }
    return r;
}
static inline u8 playing(S *s) {
    u8 r;
    if (!s->f1c.a0) r = 0;
    else if (s->x20) r = qplay(*s->x20, &s->x14);
    else r = 0;
    return r;
}
void fn_800b34b8(S *s, T2 *t, u8 flag) {
    E *e;
    E *g;
    float v;
    float a;
    s->f0.a1 = 0;
    if (flag) {
        s->owner->state30c.a0 = 1;
        if (t && t->xc4 == 0) Character_RumbleLong(t);
        e = s->owner;
        if (e->flags233.a1) {
            setanim(e, 0xc9, 0.0f, 0.0f, 0);
            s->owner->flags236.a0 = 1;
            fn_80206810(s->owner->x544);
            return;
        }
        s->x10 = fn_8021f290(sda_m69c0 + 0x1a8, &e->pos_x);
        e = s->owner;
        v = e->anim_time - 2.0f;
        if (v < 0.0f) v = 0.0f;
        e->hp = e->stats->max_health;
        setanim(s->owner, 0xc9, v, 1.0f, 1);
        e = s->owner;
        if (v < f2t(e->skeleton->a[e->anim_id]->x31 + 0x14)) e->flags234.a1 = 1;
        return;
    }
    s->x10 = fn_8021f290(sda_m69c0 + 0x1a8, &s->owner->pos_x);
    if (s->x18 == 0) {
        fn_801806ac(&s->x14, fn_801596c4(0x45, 0));
        if (s->x18 != 0) {
            if (!playing(s)) FxHandle_play(&s->x14, &s->owner->pos_x);
        }
    }
    s->owner->state30c.a5 = 1;
    setanim(s->owner, 0xc9, 0.0f, 1.0f, 0);
    s->owner->flags234.a1 = 1;
    e = s->owner;
    g = e->x598 ? *e->x588 : sda_m7708;
    a = atan2(g->pos_x - e->pos_x, g->pos_z - e->pos_z);
    setang(s->owner, wrap(a + 3.1415927f * (0.25f - 0.5f * Rng_float(&sda_m6630))));
}
