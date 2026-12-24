/* 8017ec84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundTrigger2D_Play */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct C {
    char p[0x58];
    int x58;
    float x5c;
    char p60[4];
    float x64;
    char p68[0x82 - 0x68];
    u16 x82;
    char p84[4];
    void *x88;
} C;
typedef struct V { C *x0; float x4; } V;
typedef struct N { void *x0; char p4[4]; struct N *x8; } N;
typedef struct O {
    V *x0;
    N *x4;
    char p8[4];
    void *xc;
    u8 x10;
    struct F8 x11;
    u8 x12;
    char p13;
    float x14;
    int x18;
    float x1c;
    char p20[8];
    float x28;
    float x2c;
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
    for (k = 0; n != 0; n = n->x8, k++) {
        if (k == idx) return n->x0;
    }
    return 0;
}
static inline u8 roll(u8 ch) {
    if (ch == 100) return 1;
    if (ch >= Rng_percent(sda_m6630)) return 1;
    return 0;
}
static inline C *chan(V *v) {
    if (v) return v->x0;
    return (C *)v;
}
static inline void setp(V *v, float a, float b) { if (v) FadeTo__5VoiceFff(v->x0, a, b); }
void SoundTrigger2D_Play(O *o) {
    if (sda_m6cbd && !sda_m6dba && o->x10) {
        if (roll(o->x12)) {
            C *c = 0;
            float f = o->x14;
            o->xc = pick(o->x4, Rng_int(sda_m6630, o->x10 - 1));
            if (o->x0) {
                if (o->xc != o->x0->x0->x88) o->x0 = SoundVoices_ClaimSpeech(f);
                if (o->x0) c = o->x0->x0;
            } else {
                o->x0 = SoundVoices_ClaimSpeech(f);
                if (o->x0) c = o->x0->x0;
            }
            if (c != 0) {
                o->x0->x4 = f;
                c->x64 = 0.0f;
                c->x5c = o->x1c;
                SoundVoice_ApplyLevel(c);
                c->x58 = o->x18;
                SoundVoice_ApplyLevel(c);
                c->x82 = rnd(o->x2c);
                setp(o->x0, o->x28, o->x1c);
                {
                    void *id = o->xc;
                    c->x88 = id;
                    if (c->x82 == 0) SoundStream_Play(c, id, 1);
                }
            }
        }
        o->x11.a0 = 1;
    }
}
