// Projectile_StartSounds @ 801b7ddc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued source: no padding virtuals (the target is the shared
// EntityInterface entity, slot +0xb0) and named fields. Sends the mode message (0x1f..0x21 by flags for mode 1,
// 0x1e for mode 4, 0x1b to the target for mode 2), calls FxHandle_stop on the main and extra sounds whose stream is
// still playing, clears bit 0x04 of +0x64, then updates and counts the object.
/* 801b7eb0..ecc loads slot +0xb0 from the target vptr and forwards the returned pointer in r4 to message 0x1b. Entity table 80316cf0 has 80012ac8 in that slot. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Flags8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct SoundStream {
    u32 active;
    char p4[0x78 - 4];
    u32 *owner_id;
    char p7c[0x82 - 0x7c];
    u16 pending;
    u32 serial;
};
struct Sound {
    u32 id;
    u32 handle;
    Flags8 flags;
    char p9[3];
    SoundStream **stream;
};
struct Obj {
    char p0[0x40];
    EntityInterface *target;
    char p44[0x4c - 0x44];
    Sound sound;
    Sound *extra;
    int mode;
    Flags8 f64;
};

extern "C" {
void SoundSystem_PlayAt(int msg, Obj *o, int arg);
void SoundSystem_PlayWeaponSound(int msg, void *who);
u8 fn_80264810(SoundStream *s);
void FxHandle_stop(Sound *s);
void Projectile_SetFlySound(Obj *o);
void FxHandle_play(Sound *s, Obj *o);
}
extern "C" int sda_m6948;

static inline u8 stream_playing(SoundStream *s, u32 *id)
{
    u32 v = *id;
    u8 r = 0;
    if (id == s->owner_id && v == s->serial) {
        if (s->pending != 0 || (s->active != 0 && fn_80264810(s))) r = 1;
    }
    return r;
}

static inline u8 playing(Sound *s)
{
    u8 r;
    if (!s->flags.b80) r = 0;
    else if (s->stream) r = stream_playing(*s->stream, &s->id);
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
    if (o->sound.handle) {
        if (playing(&o->sound)) FxHandle_stop(&o->sound);
    }
    if (o->extra && o->extra->handle) {
        if (playing(o->extra)) FxHandle_stop(o->extra);
    }
    o->f64.b04 = 0;
    Projectile_SetFlySound(o);
    if (o->sound.handle) FxHandle_play(&o->sound, o);
    sda_m6948++;
}
