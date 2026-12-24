/* 801c9e1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FEEC_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90; the voice as in 801bb320; the sound handle as in 801bb320; the clock
   as in 801ede30; the entity uid as in character_generated.h. yaw_changed is set with every new yaw (8001001c). */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { u32 stream; char p4[0x78 - 4]; void *owner; char p7c[0x82 - 0x7c]; u16 busy; u32 handle; } Q;
typedef struct { u32 id; u32 range; BF flags; char p9[3]; Q **voice; } H;
typedef struct { char p0[0x32]; u8 x32, x33; } R;
typedef struct { char p0[0xc]; R *xc[1]; } E;
typedef struct { char p0[0x14]; V3 pos; char p20[0x50 - 0x20]; float yaw; char p54[0x188 - 0x54]; E *skeleton; char p18c[0x198 - 0x18c]; float anim_time; char p19c[0x1ac - 0x19c]; int anim_id; char p1b0[0x1c4 - 0x1b0]; u8 yaw_changed; } P;
typedef struct { char p0[6]; u16 h6; char p8[0x14 - 8]; float pos_x; float pos_y; float pos_z; } Tg;
typedef struct { char p0[4]; P *owner; char p8[0x10 - 8]; Tg *target; u32 target_uid; int x18; int x1c; int x20; float x24; char x28[4]; int x2c; H x30; } O;
typedef struct { float x0, x4, x8, xc, x10; } DT;
extern DT D_80360434;
extern char D_803af484[];
extern char *sda_m69c0;
extern float sda2_m4e10;
extern double atan2(double, double);
float fabsf_ptr(float *);
u8 is_fire_lane_clear(P *, float, float, Tg *, void *);
void fn_801cad60(O *);
u8 FUN_801cb2bc(O *);
void *fn_802049ac(void *, int);
void fn_801806ac(H *, void *);
void FxHandle_play(H *, V3 *);
void FxHandle_stop(H *);
u8 fn_80264810(Q *);
int fn_8027a074(void *, P *);
int fn_80280efc(void *, V3 *, int, P *, V3 *, float);
void fn_8027a14c(void *, int *);
void fn_80280ff4(void *, int *);
void fn_8021d764(void *, int *);
static inline int rnd(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
static inline float gk(void) { return 6.2831855f; }
static inline float wrap(float a) {
    int n = rnd(a / 6.2831855f);
    { float k = gk(); return a - k * n; }
}
static inline float ang(Tg *g, P *p) { return atan2(g->pos_x - p->pos.x, g->pos_z - p->pos.z); }
static inline void setang(P *p, float a) {
    if (p->yaw != a) p->yaw_changed = 1;
    p->yaw = a;
}
static inline u8 valid(H *h) {
    if (!h->flags.b0) return 0;
    if (h->voice) {
        Q *q = *h->voice;
        void *me = h;
        u32 id = h->id;
        u8 ok = 0;
        if (me == q->owner && id == q->handle) {
            if (q->busy || (q->stream && fn_80264810(q))) ok = 1;
        }
        return ok;
    }
    return 0;
}
static inline void stop(O *o) {
    if (o->x18 != -1) fn_8027a14c(sda_m69c0 + 0x148, &o->x18);
    if (o->x1c != -1) fn_80280ff4(sda_m69c0 + 0x208, &o->x1c);
}
void Activity_8032FEEC_Update(O *o) {
    float k;
    R *r;
    float tgt;
    float t;
    float delta;
    if (o->target && o->target_uid != o->target->h6) o->target = 0;
    k = 1.5707964f * D_80360434.x4;
    r = o->owner->skeleton->xc[o->owner->anim_id];
    if (o->target) tgt = ang(o->target, o->owner);
    else tgt = o->owner->yaw;
    t = wrap(tgt - o->owner->yaw);
    if (t > k) t = k;
    else if (t < -k) t = -k;
    k = wrap(t + o->owner->yaw);
    fn_801cad60(o);
    switch (o->x2c) {
    case 0:
        setang(o->owner, k);
        if (!(o->owner->anim_time >= 0.05f * r->x32)) break;
        o->x24 = 1.0f;
        o->x2c = 1;
    case 1:
        setang(o->owner, k);
        if (o->owner->anim_time >= 0.05f * r->x33) {
            o->x2c = 3;
            break;
        }
        o->x24 += D_80360434.x4;
        if (o->x24 > 0.333f && fabsf_ptr(&t) < 0.7853982f && is_fire_lane_clear(o->owner, 0.925f, tgt, o->target, o->x28)) {
            if (o->x30.range == 0) {
                void *s = fn_802049ac(D_803af484, 0x11);
                if (s) fn_801806ac(&o->x30, s);
            }
            if (o->x30.range && !valid(&o->x30)) FxHandle_play(&o->x30, &o->owner->pos);
            o->x18 = fn_8027a074(sda_m69c0 + 0x148, o->owner);
            {
                V3 v;
                P *pp = o->owner;
                v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
                o->x1c = fn_80280efc(sda_m69c0 + 0x208, &pp->pos, 0, pp, &v, -1.0f);
            }
            o->x24 = 0.0f;
            if (o->x18 != -1) o->x2c = 2;
        }
        break;
    case 2:
        if (o->owner->anim_time >= 0.05f * r->x33) {
            stop(o);
            o->x2c = 3;
            break;
        }
        o->x24 += D_80360434.x4;
        if (is_fire_lane_clear(o->owner, 0.9f, tgt, o->target, o->x28)) {
            setang(o->owner, k);
        } else if (o->x24 > 0.5f) {
            delta = wrap(tgt - o->owner->yaw);
            if (fabsf_ptr(&delta) > 0.7853982f) {
                stop(o);
                o->x24 = 0.0f;
                o->x2c = 1;
            }
        }
        if (o->x24 > 0.4f && FUN_801cb2bc(o) && o->x24 > 0.5f) {
            stop(o);
            o->x24 = 0.0f;
            o->x2c = 1;
        }
        break;
    case 3:
        if (o->x20 != -1) fn_8021d764(sda_m69c0 + 0x1f8, &o->x20);
    case 4:
        setang(o->owner, k);
        if (o->x30.range && valid(&o->x30)) FxHandle_stop(&o->x30);
        break;
    }
}
