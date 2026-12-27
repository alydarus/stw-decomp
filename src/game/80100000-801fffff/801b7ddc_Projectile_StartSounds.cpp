// Projectile_StartSounds @ 801b7ddc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued source: no padding virtuals (the target is the shared
// EntityInterface entity, slot +0xb0) and named fields. Sends the mode message (0x1f..0x21 by flags for mode 1,
// 0x1e for mode 4, 0x1b to the target for mode 2), calls FxHandle_stop on the main and extra sounds whose stream is
// still playing, clears bit 0x04 of +0x64, then updates and counts the object.
/* 801b7eb0..ecc loads slot +0xb0 from the target vptr and forwards the returned pointer in r4 to message 0x1b. Entity table 80316cf0 has 80012ac8 in that slot. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Flags8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
#include "include/sound.h"
struct Obj {
    char p0[0x40];
    EntityInterface *target;
    char p44[0x4c - 0x44];
    FxHandle sound;
    FxHandle *extra;
    int mode;
    Flags8 f64;
};

extern "C" {
void SoundSystem_PlayAt(int msg, Obj *o, int arg);
void SoundSystem_PlayWeaponSound(int msg, void *who);
u8 SoundVoice_IsPlaying(SoundVoice *s);
void FxHandle_stop(FxHandle *s);
void Projectile_SetFlySound(Obj *o);
void FxHandle_play(FxHandle *s, Obj *o);
}
extern "C" int sda_m6948;

static inline u8 stream_playing(SoundVoice *s, FxHandle *id)
{
    void *v = id->sample;
    u8 r = 0;
    if (id == s->owner && v == s->sample) {
        if (s->delay != 0 || (s->ax != 0 && SoundVoice_IsPlaying(s))) r = 1;
    }
    return r;
}

static inline u8 playing(FxHandle *s)
{
    u8 r;
    if (!s->active) r = 0;
    else if (s->channel) r = stream_playing(s->channel->voice, s);
    else r = 0;
    return r;
}

extern "C" void Projectile_StartSounds(Obj *o)
{
    if (o->mode == 1) {
        if (o->target->GetCharacter()) {
            if (o->f64.b20 || o->f64.b40) SoundSystem_PlayAt(0x21, o, 0);
            else if (o->f64.b80) SoundSystem_PlayAt(0x20, o, 0);
            else SoundSystem_PlayAt(0x1f, o, 0);
        }
    } else if (o->mode == 4) {
        SoundSystem_PlayAt(0x1e, o, 0);
    } else if (o->mode == 2 && o->target->GetCharacter()) {
        SoundSystem_PlayWeaponSound(0x1b, o->target->GetCharacter());
    }
    if (o->sound.def) {
        if (playing(&o->sound)) FxHandle_stop(&o->sound);
    }
    if (o->extra && o->extra->def) {
        if (playing(o->extra)) FxHandle_stop(o->extra);
    }
    o->f64.b04 = 0;
    Projectile_SetFlySound(o);
    if (o->sound.def) FxHandle_play(&o->sound, o);
    sda_m6948++;
}
