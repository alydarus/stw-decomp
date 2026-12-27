/* 80031a14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_SetState1 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
#include "include/sound.h"
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
static inline bool IsAlive(SoundVoice *v) { return v->delay || (v->ax && SoundVoice_IsPlaying(v)); }
static inline bool Plays(SoundVoice *v, FxHandle *h, void *sample) {
    bool r = false;
    if (h == v->owner && sample == v->sample) r = IsAlive(v);
    return r;
}
struct H : FxHandle {
    bool valid() {
        if (!active) return false;
        if (channel) return Plays(channel->voice, this, sample);
        return false;
    }
};
extern "C" void *SoundTables_PickCharacterSound(Character *, int);
extern "C" void FxHandle_attach(void *, void *);
extern "C" void FxHandle_play(void *, void *);
extern const float sda2_m7c40 = 1.0f;
extern char sda13_m6630;
extern "C" int Rng_int(void *, int);
struct O { char p[0x20]; Character *owner; char q[0x6c - 0x24]; int state, prev_state; float timer; H h; };
extern "C" void Ent_ACT_CIVILIAN_PANIC_SetState1(O *o) {
    o->prev_state = o->state;
    o->state = 1;
    o->timer = sda2_m7c40 + (float)Rng_int(&sda13_m6630, 2);
    { Character *t = o->owner; t->walk_activity = 0xd3; t->walk_state = 0; }
    if (!o->h.valid()) {
        void *r = SoundTables_PickCharacterSound(o->owner, 0x34);
        if (r) {
            FxHandle_attach(&o->h, r);
            FxHandle_play(&o->h, &o->owner->pos);
        }
    }
}
