/* 802013c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Plasma_StopRadiusPower */
//CPP
#include "match/ctx.h"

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
extern "C" void FxHandle_stop(H *);
/* Plasma effect (fields named as in include/match/plasma.h; target: the object whose +0x14 position the sound follows, 80200dbc) */
struct T { char p0[0x10]; int kind; char p14[0x738 - 0x14]; int pattern; H sound; int target; };
extern "C" void Plasma_StopRadiusPower(T *t) {
    t->kind = 9;
    t->pattern = 0;
    if (t->sound.def && t->sound.valid()) FxHandle_stop(&t->sound);
    t->target = 0;
}
