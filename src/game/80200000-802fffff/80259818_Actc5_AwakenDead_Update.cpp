// Actc5_AwakenDead_Update @ 80259818  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued permuter-mutated source (no new_var chains, no raw casts, no
// inline taking the loop start as a parameter).
// Ares calls up the dead (names as in match/ares.h): restarts anim 0x9a once (bit 0x04 of +0x235), faces the target, shines more for
// 0.75 s, then boosts his ring of fire for 0x28 frames; after that the radius of Actc5_AwakenDead_ReviveBodies grows in steps of 10 up to 80.
// Evidence (grey): `add r27,fire,i*4` + `lwz 0x218(r27)` = Arr<int,N>::operator[] member, the recurring index
// shape of 8022f000/8008d79c/8019fa44; plain `g->handles[i]` or a const accessor gives addi +0x218 + lwzx (3 OP).
// Evidence: `f32 end` local keeps fmuls + fsubs (a single expression contracts into fmsubs).
/* 800abb4c/68/70 reads animation +0xcc/+0xd0/+0xa8; 802638c0..d8 uses light pool +4/+0/+0xc; 80259a28 reads its fire table at +8. GC 80259a38/40 reads id i at fire+i*4+0x218. */
#include "match/ctx.h"
#include "include/shared/character.h"

template <class T, int N> struct Arr {
    T a[N];
    T &operator[](unsigned int i) { return a[i]; }
};

typedef struct AwakenDead {
    ActivityData base;
    Character *target;
    char p14[4];
    f32 radius;
    f32 fade;
    char p20[0x3a - 0x20];
    u8 done;
    u8 faded;
} AwakenDead;
typedef struct Ares {
    char p0[0xc8];
    void *leader;
    char pcc[0xd4 - 0xcc];
    u32 extra_shine;
    char pd8[4];
    int fire;
    int frames;
    u8 on;
} Ares;
typedef struct AresFire { char p0[0x218]; Arr<int, 0x20> handles; char p298[0xbae0 - 0x298]; } AresFire;
typedef struct AresFires { int capacity, count; AresFire *items; void **active; } AresFires;
typedef struct World { char p0[0x124]; AresFires fires; } World;
typedef struct FrameTime { f32 a, dt; } FrameTime;

extern "C" {
extern Ares *sda_m62a8;
extern World *sda_m69c0;
extern void *sda_m6a54;
extern FrameTime D_80360434[];
void ActorAnimView_CaptureBlendPose(AnimPlayer *a);
void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);
double atan2(double y, double x);
int AresFires_Start(AresFires *fires, int a, f32 t, void *leader);
u8 SpriteEffectsManager_IsValidHandle(void *fx, int id);
void SpriteEffectsManager_BoostEffect(void *fx, int id, int frames, f32 t);
void Actc5_AwakenDead_ReviveBodies(AwakenDead *t, int a, f32 radius);
}

static inline f32 yaw_to(Character *to, Character *from)
{
    return (f32)atan2(to->pos.x - from->pos.x, to->pos.z - from->pos.z);
}

static inline void set_yaw(Character *c, f32 a)
{
    if (c->yaw != a) c->yaw_changed = 1;
    c->yaw = a;
}

static inline void boost_fire(Ares *s)
{
    AresFire *g = &sda_m69c0->fires.items[s->fire];
    int i;
    int frames = s->frames;
    for (i = 0; i < 0x20; i++) {
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, g->handles[i])) return;
        SpriteEffectsManager_BoostEffect(sda_m6a54, g->handles[i], frames, 2.5f);
    }
}

extern "C" void Update__16Actc5_AwakenDeadFv(AwakenDead *t)
{
    Ares *s;
    Character *c = t->base.owner;
    if (t->base.owner->flags235.b5) {
        if (t->base.owner->anim.flags.b0) ActorAnimView_CaptureBlendPose(&c->anim);
        c->anim.clip_id = 0x9a;
        c->anim.time = 0.0f;
        c->anim.speed = 1.0f;
        c->anim.frame = (int)(c->anim.time / 0.05f);
        c->anim.flags.b0 = 1;
        c->anim.loop_start = c->anim.time;
        c->anim.loop_end_frame = c->anim.frame + 2;
        {
            f32 end = 0.05f * (f32)c->anim.loop_end_frame;
            c->anim.loop_length = end - c->anim.loop_start;
        }
        MatrixBlock_StartClip(&c->anim, &c->anim);
        t->base.owner->flags235.b5 = 0;
    }
    set_yaw(t->base.owner, yaw_to(t->target, t->base.owner));
    if (t->done == 0) {
        u32 a = 254.0f * t->fade;
        sda_m62a8->extra_shine = (f32)a / 0.75f;
        if (t->faded == 0) {
            t->fade = t->fade + D_80360434[0].dt;
            if (t->fade > 0.75f) {
                t->faded = 1;
                t->fade = 0.75f;
                s = sda_m62a8;
                if (s->fire == -1) {
                    s->fire = AresFires_Start(&sda_m69c0->fires, 1, -1.0f, s->leader);
                    s->frames = 0;
                }
                s->on = 1;
                s->frames = 0x28;
                if (s->fire != -1) boost_fire(s);
            }
        } else {
            Actc5_AwakenDead_ReviveBodies(t, 0, t->radius);
            t->radius += 10.0f;
            if (t->radius > 80.0f) {
                t->done = 1;
                sda_m62a8->on = 0;
            }
        }
    }
}
