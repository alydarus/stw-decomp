/* 801c9e1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc0_FlameAttack_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90; the voice as in 801bb320; the sound handle as in 801bb320; the clock
   as in 801ede30; the entity uid as in character_generated.h. yaw_changed is set with every new yaw (8001001c). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { u32 stream; char p4[0x78 - 4]; void *owner; char p7c[0x82 - 0x7c]; u16 busy; u32 handle; } Q;
typedef struct { u32 id; u32 range; Bits8 flags; char p9[3]; Q **voice; } H;
typedef struct { char p0[0x32]; u8 flame_from, flame_to; } R;    /* frames (0.05 s) of the clip between which the flame burns */
typedef struct Skeleton { char p0[0xc]; R *anim_data[1]; } Skeleton;
typedef struct { ActivityData base; Character *target; u32 target_uid; int flamethrower; int steam; int sparks; float time; char reach[4]; int step; H sound; } O;
typedef struct { float x0, x4, x8, xc, x10; } DT;
extern DT D_80360434;
extern char D_803af484[];
extern char *sda_m69c0;
extern float sda2_m4e10;
extern double atan2(double, double);
float fabsf_ptr(float *);
u8 is_fire_lane_clear(Character *, float, float, Character *, void *);
void Actc0_FlameAttack_warn_in_aim(O *);
u8 Actc0_FlameAttack_burn_in_front(O *);
void *SoundEvents_PickSound(void *, int);
void fn_801806ac(H *, void *);
void FxHandle_play(H *, V3 *);
void FxHandle_stop(H *);
u8 fn_80264810(Q *);
int Flamethrowers_Start(void *, Character *);
int Steams_Start(void *, V3 *, int, Character *, V3 *, float);
void Flamethrowers_Stop(void *, int *);
void Steams_Stop(void *, int *);
void WorldSparks_StopSoftly(void *, int *);
static inline int rnd(float q) { return q >= 0.0f ? (int)(0.5f + q) : (int)(q - 0.5f); }
static inline float gk(void) { return 6.2831855f; }
static inline float wrap(float a) {
    int n = rnd(a / 6.2831855f);
    { float k = gk(); return a - k * n; }
}
static inline float ang(Character *g, Character *p) { return atan2(g->pos.x - p->pos.x, g->pos.z - p->pos.z); }
static inline void setang(Character *p, float a) {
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
    if (o->flamethrower != -1) Flamethrowers_Stop(sda_m69c0 + 0x148, &o->flamethrower);
    if (o->steam != -1) Steams_Stop(sda_m69c0 + 0x208, &o->steam);
}
void Actc0_FlameAttack_Update(O *o) {
    float k;
    R *r;
    float tgt;
    float t;
    float delta;
    if (o->target && o->target_uid != o->target->uid) o->target = 0;
    k = 1.5707964f * D_80360434.x4;
    r = o->base.owner->anim.skeleton->anim_data[o->base.owner->anim.clip_id];
    if (o->target) tgt = ang(o->target, o->base.owner);
    else tgt = o->base.owner->yaw;
    t = wrap(tgt - o->base.owner->yaw);
    if (t > k) t = k;
    else if (t < -k) t = -k;
    k = wrap(t + o->base.owner->yaw);
    Actc0_FlameAttack_warn_in_aim(o);
    switch (o->step) {
    case 0:
        setang(o->base.owner, k);
        if (!(o->base.owner->anim.time >= 0.05f * r->flame_from)) break;
        o->time = 1.0f;
        o->step = 1;
    case 1:
        setang(o->base.owner, k);
        if (o->base.owner->anim.time >= 0.05f * r->flame_to) {
            o->step = 3;
            break;
        }
        o->time += D_80360434.x4;
        if (o->time > 0.333f && fabsf_ptr(&t) < 0.7853982f && is_fire_lane_clear(o->base.owner, 0.925f, tgt, o->target, o->reach)) {
            if (o->sound.range == 0) {
                void *s = SoundEvents_PickSound(D_803af484, 0x11);
                if (s) fn_801806ac(&o->sound, s);
            }
            if (o->sound.range && !valid(&o->sound)) FxHandle_play(&o->sound, &(*(V3 *)&o->base.owner->pos));
            o->flamethrower = Flamethrowers_Start(sda_m69c0 + 0x148, o->base.owner);
            {
                V3 v;
                Character *pp = o->base.owner;
                v.x = 0.0f; v.y = 0.0f; v.z = 0.0f;
                o->steam = Steams_Start(sda_m69c0 + 0x208, &(*(V3 *)&pp->pos), 0, pp, &v, -1.0f);
            }
            o->time = 0.0f;
            if (o->flamethrower != -1) o->step = 2;
        }
        break;
    case 2:
        if (o->base.owner->anim.time >= 0.05f * r->flame_to) {
            stop(o);
            o->step = 3;
            break;
        }
        o->time += D_80360434.x4;
        if (is_fire_lane_clear(o->base.owner, 0.9f, tgt, o->target, o->reach)) {
            setang(o->base.owner, k);
        } else if (o->time > 0.5f) {
            delta = wrap(tgt - o->base.owner->yaw);
            if (fabsf_ptr(&delta) > 0.7853982f) {
                stop(o);
                o->time = 0.0f;
                o->step = 1;
            }
        }
        if (o->time > 0.4f && Actc0_FlameAttack_burn_in_front(o) && o->time > 0.5f) {
            stop(o);
            o->time = 0.0f;
            o->step = 1;
        }
        break;
    case 3:
        if (o->sparks != -1) WorldSparks_StopSoftly(sda_m69c0 + 0x1f8, &o->sparks);
    case 4:
        setang(o->base.owner, k);
        if (o->sound.range && valid(&o->sound)) FxHandle_stop(&o->sound);
        break;
    }
}
