/* 8017ec84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundTrigger2D_Play */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct C {
    char p[0x58];
    int flags;
    float volume;
    char p60[4];
    float x64;
    char p68[0x82 - 0x68];
    u16 delay;
    char p84[4];
    void *sample;
} C;
typedef struct V { C *stream; float priority; } V;
typedef struct N { void *sample; char p4[4]; struct N *next; } N;
typedef struct O {
    V *voice;
    N *first;
    char p8[4];
    void *sample;
    u8 samples;
    struct F8 flags11;
    u8 chance;
    char p13;
    float priority;
    int flags;
    float volume;
    char p20[8];
    float fade_in;
    float delay;
} O;
extern u8 sda_m6cbd;
extern u8 sda_m6dba;
extern char sda_m6630[8];
extern int Rng_percent(void *);
extern int Rng_int(void *, int);
extern V *SoundVoices_ClaimSpeech(float);
extern void SoundVoice_ApplyLevel(C *);
extern void FadeTo__5VoiceFff(C *, float, float);
extern void SoundStream_Play(C *, void *, int);
static inline int rnd(float x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
static inline void *pick(N *n, int idx) {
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
static inline C *chan(V *v) {
    if (v) return v->stream;
    return (C *)v;
}
static inline void setp(V *v, float a, float b) { if (v) FadeTo__5VoiceFff(v->stream, a, b); }
void SoundTrigger2D_Play(O *o) {
    if (sda_m6cbd && !sda_m6dba && o->samples) {
        if (roll(o->chance)) {
            C *c = 0;
            float f = o->priority;
            o->sample = pick(o->first, Rng_int(sda_m6630, o->samples - 1));
            if (o->voice) {
                if (o->sample != o->voice->stream->sample) o->voice = SoundVoices_ClaimSpeech(f);
                if (o->voice) c = o->voice->stream;
            } else {
                o->voice = SoundVoices_ClaimSpeech(f);
                if (o->voice) c = o->voice->stream;
            }
            if (c != 0) {
                o->voice->priority = f;
                c->x64 = 0.0f;
                c->volume = o->volume;
                SoundVoice_ApplyLevel(c);
                c->flags = o->flags;
                SoundVoice_ApplyLevel(c);
                c->delay = rnd(o->delay);
                setp(o->voice, o->fade_in, o->volume);
                {
                    void *id = o->sample;
                    c->sample = id;
                    if (c->delay == 0) SoundStream_Play(c, id, 1);
                }
            }
        }
        o->flags11.a0 = 1;
    }
}
