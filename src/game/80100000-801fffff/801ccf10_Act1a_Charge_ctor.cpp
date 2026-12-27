/* 801ccf10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12Act1a_ChargeFP9CharacterP9CharacterPC4Vec4; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. yaw_changed is set with
   every new yaw (8001001c). */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
struct Vec4 { float x, y, z, w; };
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
static inline void Play(Character *o, int anim, float start_t, int ahead) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = anim;
    o->anim.time = start_t;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + ahead;
    float end = 0.05f * (float)o->anim.loop_end_frame;
    o->anim.loop_length = end - o->anim.loop_start;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
struct B8i { bool b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
#include "include/sound.h"
extern "C" { V4 D_803ca9c4; }
extern "C" char D_803af484[];
extern "C" int sda_m6630;
extern "C" void SoundEvents_PlayOnCharacter(char *, int, Character *);
extern "C" void *SoundTables_PickCharacterSound(Character *, int);
extern "C" void FxHandle_attach(FxHandle *, void *);
extern "C" void FxHandle_play(FxHandle *, V4 *);
extern "C" float Rng_float(int *);
struct Act1a_Charge : Activity {
    V4 x10; Character *x20; int x24; FxHandle trail_sound; int x38; float x3c; float x40; int x44; B8i x48;
    Act1a_Charge(Character *o, Character *t, const Vec4 *v);
    void init_turn_rate();
    virtual void d0();
};
static inline bool notb(B8i *b) { return !b->b0; }
Act1a_Charge::Act1a_Charge(Character *o, Character *t, const Vec4 *v) : Activity(o, 0x1a) {
    bool k;
    x20 = 0;
    trail_sound.sample = 0;
    trail_sound.def = 0;
    trail_sound.active = 0;
    trail_sound.channel = 0;
    x20 = t;
    if (t) {
        x24 = t->uid;
    }
    if (o->char_type == 9) {
        SoundEvents_PlayOnCharacter(D_803af484, 0x7e, o);
    }
    {
        void *r = SoundTables_PickCharacterSound(o, 0x30);
        if (r) {
            FxHandle_attach(&trail_sound, r);
            FxHandle_play(&trail_sound, &o->pos);
        }
    }
    x48.b1 = 0;
    x48.b2 = 0;
    D_803ca9c4 = o->pos;
    x48.b0 = (v == 0);
    x48.b3 = 0;
    if (v) {
        x10 = *(const V4 *)v;
    } else {
        x10 = t->pos;
    }
    o->state30c.b4 = 1;
    o->state30c.b1 = 1;
    o->flags236.b2 = 0;
    o->flags236.b5 = 1;
    switch ((WHOLE_BYTE(o->health.stats->flags77) >> 2) & 3) {
    case 3:
        o->flags5d0.b7 = 1;
    case 2:
        o->flags5d0.b6 = 1;
    case 1:
        o->flags5d0.b5 = 1;
    }
    k = 0;
    if (o->anim.clip_id == 0x3c || o->anim.clip_id == 0x3f) {
        x38 = 1;
        k = notb(&x48);
    } else if (o->anim.clip_id == 0x14 || o->anim.clip_id == 0xb) {
        x38 = 0;
    } else {
        Play(o, 0x3b, 0.0f, 2);
        x38 = 0;
    }
    f2 = 0;
    f1 = 0;
    f3 = 1;
    if (Rng_float(&sda_m6630) < 0.5f) {
        x3c = 0.75f;
    } else {
        x3c = -0.75f;
    }
    if (k) {
        init_turn_rate();
    } else if (o->char_type == 9) {
        x40 = 25.132742f;
    } else {
        x40 = 6.2831855f;
    }
    x44 = 0;
}
