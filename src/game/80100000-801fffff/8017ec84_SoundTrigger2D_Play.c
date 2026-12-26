/* 8017ec84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundTrigger2D_Play */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 sda_m6cbd;
extern u8 D_80478ec6;
extern char sda_m6630[8];
extern int Rng_percent(void *);
extern int Rng_int(void *, int);
extern SoundStreamChannel *SoundVoices_ClaimSpeech(float);
extern void SoundVoice_ApplyLevel(SoundStream *);
extern void FadeTo__5VoiceFff(SoundStream *, float, float);
extern void SoundStream_Play(SoundStream *, void *, int);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
static inline void *pick(SampleNode *n, int idx) {
    int k;
    for (k = 0; n != 0; n = n->next, k++) {
        if (k == idx) return n->sample;
    }
    return 0;
}
static inline u8 roll(u8 ch) {
    if (ch == 100) return 1;
    if (ch >= Rng_percent(sda_m6630)) return 1;
    return 0;
}
static inline SoundStream *chan(SoundStreamChannel *v) {
    if (v) return v->voice;
    return (SoundStream *)v;
}
static inline void setp(SoundStreamChannel *v, float a, float b) { if (v) FadeTo__5VoiceFff(v->voice, a, b); }
void SoundTrigger2D_Play(SoundTrigger2D *o) {
    if (sda_m6cbd && !D_80478ec6 && o->samples) {
        if (roll(o->chance)) {
            SoundStream *c = 0;
            float f = o->priority;
            o->sample = pick(o->first, Rng_int(sda_m6630, o->samples - 1));
            if (o->channel) {
                if (o->sample != o->channel->voice->stream) o->channel = SoundVoices_ClaimSpeech(f);
                if (o->channel) c = o->channel->voice;
            } else {
                o->channel = SoundVoices_ClaimSpeech(f);
                if (o->channel) c = o->channel->voice;
            }
            if (c != 0) {
                o->channel->priority = f;
                c->pitch = 0.0f;
                c->volume = o->volume;
                SoundVoice_ApplyLevel(c);
                c->flags = o->flags;
                SoundVoice_ApplyLevel(c);
                c->delay = rnd(o->delay);
                setp(o->channel, o->fade_in, o->volume);
                {
                    void *id = o->sample;
                    c->stream = id;
                    if (c->delay == 0) SoundStream_Play(c, id, 1);
                }
            }
        }
        o->started = 1;
    }
}
