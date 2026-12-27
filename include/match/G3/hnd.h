/* G3 handle model: H::valid() (801b9f98 family); release = FxHandle_stop */
#include "include/sound.h"
extern "C" void FxHandle_stop(FxHandle *);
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
static inline void rel(H *h) { if (h->def && h->valid()) FxHandle_stop(h); }
