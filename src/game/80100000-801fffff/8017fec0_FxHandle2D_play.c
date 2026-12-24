/* 8017fec0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FxHandle2D_play */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
/* Names: the voice as in SoundVoices_Update 802643a0 and SoundVoice_Play 8026488c, the definition as in SoundDef2D_Init 8017fb20 */
typedef struct Voice {
    char p0[0x48]; f32 x, y, z; char p54[4]; int flags; f32 volume; char p60[4]; f32 pitch;
    char p68[0x78 - 0x68]; struct FxHandle2D *owner; char p7c[0x82 - 0x7c]; short delay; void *sample;
} Voice;
typedef struct Channel { Voice *voice; f32 priority; } Channel;
typedef struct SampleNode { void *sample; char p4[4]; struct SampleNode *next; } SampleNode;
typedef struct SoundDef2D { SampleNode *samples; char p4[4]; u8 count; char p9; u8 chance; char pb[5]; int flags; f32 priority, pitch_low, pitch_high, volume_low, volume, delay; } SoundDef2D;
typedef struct FxHandle2D { void *sample; SoundDef2D *def; u8 active : 1; u8 r : 7; char p9[3]; Channel *channel; } FxHandle2D;
extern u8 sda_m6cbd;
extern f32 sda2_m5760;
extern int sda_m6630;
extern int Rng_percent(int *);
extern int Rng_int(int *, int);
extern f32 Rng_float(int *);
extern Channel *SoundVoices_Claim2D(f32);
extern void SoundVoice_ApplyLevel(Voice *);
extern void SoundVoice_Play(Voice *, void *);
extern double cos(double);
extern double sin(double);
static inline u8 chance(u8 v) {
    if (v == 100) return 1;
    if (v >= Rng_percent(&sda_m6630)) return 1;
    return 0;
}
static inline void *nth(SampleNode *p, int n) {
    int i;
    for (i = 0; p; p = p->next, i++) {
        if (i == n) return p->sample;
    }
    return 0;
}
static inline u8 same(Voice *e, FxHandle2D *o, void *sample) {
    u8 r = 0;
    if (o == e->owner && sample == e->sample) r = 1;
    return r;
}
void FxHandle2D_play(FxHandle2D *o) {
    if (!sda_m6cbd) return;
    if (!o->def) return;
    if (chance(o->def->chance)) {
        SoundDef2D *d = o->def;
        Voice *e = 0;
        f32 priority;
        int n;
        u8 created;
        priority = d->priority;
        n = Rng_int(&sda_m6630, d->count - 1);
        o->sample = nth(d->samples, n);
        if (o->channel) {
            if (!same(o->channel->voice, o, o->sample)) {
                o->channel = SoundVoices_Claim2D(priority);
                created = 1;
            } else {
                created = 0;
            }
            if (o->channel) e = o->channel->voice;
        } else {
            created = 1;
            o->channel = SoundVoices_Claim2D(priority);
            if (o->channel) e = o->channel->voice;
        }
        if (e) {
            o->channel->priority = priority;
            if (created) {
                f32 s, c, x, t;
                if (o->def->pitch_low == sda2_m5760 && o->def->pitch_high == sda2_m5760) {
                    e->pitch = sda2_m5760;
                } else {
                    t = o->def->pitch_high - o->def->pitch_low;
                    t *= Rng_float(&sda_m6630);
                    e->pitch = o->def->pitch_low + t;
                }
                if (o->def->volume_low == sda2_m5760) {
                    e->volume = o->def->volume;
                    SoundVoice_ApplyLevel(e);
                } else {
                    t = o->def->volume - o->def->volume_low;
                    t *= Rng_float(&sda_m6630);
                    e->volume = o->def->volume_low + t;
                    SoundVoice_ApplyLevel(e);
                }
                e->flags = o->def->flags;
                SoundVoice_ApplyLevel(e);
                s = cos(0.0);
                c = sin(0.0);
                e->x = c;
                e->y = 0.0f;
                e->z = s;
                x = o->def->delay;
                e->delay = x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f);
            }
            e->sample = o->sample;
            e->owner = o;
            SoundVoice_Play(e, e->sample);
        }
    }
    o->active = 1;
}
