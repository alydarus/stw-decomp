/* 80157064 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8EffectE7Fv */
//CPP
#include "match/ctx.h"
#include "include/sound.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Vec4;
/* one effect of a named sound; the effects of a sound are chained and the first one speaks for all (see 0x8018383c) */
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect() {
        if (next) delete next;
    }
    virtual void GetEntry();
    virtual void StartVariant();
    virtual void Start(const Vec4 &pos, void *owner);
    virtual void Update(const Vec4 &pos);
    virtual void Stop();
    virtual u8 IsLooped();
    virtual u8 IsPlaying();
    Effect *next;
};
/* one of the voices at 0x80449aa0 .. 0x80449e64, see 0x80263f98 */
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
extern "C" void FxHandle_stop(FxHandle *);    /* stops the sound and frees the handle */
inline bool IsUsedBy(SoundVoice *v, FxHandle *h, void *sample) {
    return h == v->owner && sample == v->sample && (v->delay != 0 || (v->ax != 0 && SoundVoice_IsPlaying(v)));
}
inline bool HandlePlays(FxHandle *h) {
    if (!h->active) return false;
    return h->channel ? IsUsedBy(h->channel->voice, h, h->sample) : false;
}
struct EffectE7 : Effect {    /* vtable 0x80324FBC */
    FxHandle handle;
    int value;
    virtual ~EffectE7();
    virtual void Start(const Vec4 &pos, void *owner);    /* 0x80156d30 */
    virtual void Update(const Vec4 &pos);    /* 0x80156e24 */
    virtual void Stop();
    virtual u8 IsLooped();    /* 0x80156f44 */
    virtual u8 IsPlaying();    /* 0x80156f64 */

};
EffectE7::~EffectE7() {
    if (HandlePlays(&handle)) FxHandle_stop(&handle);
}
