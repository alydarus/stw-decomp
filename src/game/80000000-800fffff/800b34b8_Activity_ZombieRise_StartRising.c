/* 800b34b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StartRising__19Activity_ZombieRiseFP9CharacterUc */
/* Field names: the sound: sample, def, active, channel (801806ac); the stream: link, active, id as in 80037584;
   rising: the handle of ZombiesRising_Start; frame_not_laying: "FRAME_NOT_LAYING" of the clip (8003e7bc) */
/* Character fields from character_generated.h, anim_loop_* from anim_player.h, skeleton_generated.h,
 * battlestats_generated.h; yaw_changed as in 80017ab8 (set when yaw is written with a new value). */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Skeleton { char p[0xc]; AnimClip *anim_data[1]; } Skeleton;
#include "include/sound.h"
typedef struct S { ActivityData base; int rising; FxHandle sound; } S;
typedef struct Effects { char p0[0x1a8]; char rising_zombies[4]; } Effects;    /* 800b3954 */
extern Effects *sda_m69c0;
extern Character *sda_m7708;
extern int sda_m6630;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
extern void Character_RumbleLong(Character *);
extern void Order_Death_RequestGibs(void *);
extern int ZombiesRising_Start(char *, float *);
extern void *SoundTables_Pick(int, int);
extern void FxHandle_attach(FxHandle *, void *);
extern u8 SoundVoice_IsPlaying(SoundVoice *);
extern void FxHandle_play(FxHandle *, float *);
extern double atan2(double, double);
extern float Rng_float(int *);
enum { FRAMES_PER_SECOND = 20 };
static inline float f2t(int n) { return 0.05f * (float)n; }
static inline void setanim(Character *e, int id, float start, float spd, u8 loop) {
    if (e->anim.flags.b0) ActorAnimView_CaptureBlendPose(&e->anim);
    e->anim.clip_id = id;
    e->anim.time = start;
    e->anim.speed = spd;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = loop;
    if (loop) {
        e->anim.loop_start = e->anim.time;
        e->anim.loop_end_frame = e->anim.frame + 2;
        e->anim.loop_length = f2t(e->anim.loop_end_frame) - e->anim.loop_start;
    }
    MatrixBlock_StartClip(&e->anim, &e->anim);
}
static inline int rnd(float n) {
    return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) { return n - 6.2831855f * (float)rnd(n / 6.2831855f); }
static inline void setang(Character *e, float v) {
    if (e->yaw != v) e->yaw_changed = 1;
    e->yaw = v;
}
static inline u8 qplay(SoundVoice *q, FxHandle *id) {
    void *v = id->sample;
    u8 r = 0;
    if (id == q->owner && v == q->sample) {
        if (q->delay != 0 || (q->ax != 0 && SoundVoice_IsPlaying(q))) r = 1;
    }
    return r;
}
static inline u8 playing(S *s) {
    u8 r;
    if (!s->sound.active) r = 0;
    else if (s->sound.channel) r = qplay(s->sound.channel->voice, &s->sound);
    else r = 0;
    return r;
}
void StartRising__19Activity_ZombieRiseFP9CharacterUc(S *s, Character *t, u8 flag) {
    Character *e;
    Character *g;
    float v;
    float a;
    s->base.flags.byte.hi.b1 = 0;
    if (flag) {
        s->base.owner->state30c.b0 = 1;
        if (t && t->char_type == 0) Character_RumbleLong(t);
        e = s->base.owner;
        if (e->flags233.b1) {
            setanim(e, 0xc9, 0.0f, 0.0f, 0);
            s->base.owner->flags236.b0 = 1;
            Order_Death_RequestGibs(s->base.owner->order_next);
            return;
        }
        s->rising = ZombiesRising_Start(sda_m69c0->rising_zombies, &e->pos.x);
        e = s->base.owner;
        v = e->anim.time - 2.0f;
        if (v < 0.0f) v = 0.0f;
        e->health.hp = e->health.stats->max_health;
        setanim(s->base.owner, 0xc9, v, 1.0f, 1);
        e = s->base.owner;
        if (v < f2t(e->anim.skeleton->anim_data[e->anim.clip_id]->meta.getup.frame_not_laying + FRAMES_PER_SECOND)) e->flags234.b1 = 1;
        return;
    }
    s->rising = ZombiesRising_Start(sda_m69c0->rising_zombies, &s->base.owner->pos.x);
    if (s->sound.def == 0) {
        FxHandle_attach(&s->sound, SoundTables_Pick(0x45, 0));
        if (s->sound.def != 0) {
            if (!playing(s)) FxHandle_play(&s->sound, &s->base.owner->pos.x);
        }
    }
    s->base.owner->state30c.b5 = 1;
    setanim(s->base.owner, 0xc9, 0.0f, 1.0f, 0);
    s->base.owner->flags234.b1 = 1;
    e = s->base.owner;
    g = e->enemy_count ? *e->enemies.items : sda_m7708;
    a = atan2(g->pos.x - e->pos.x, g->pos.z - e->pos.z);
    setang(s->base.owner, wrap(a + 3.1415927f * (0.25f - 0.5f * Rng_float(&sda_m6630))));
}
