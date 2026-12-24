/* 80180b20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FxHandle_play */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec4 operator-(const Vec4 &b) const { return Vec4(x - b.x, y - b.y, z - b.z); }
    float LengthSq() const {
        float xx = x * x;
        float yy = y * y;
        float zz = z * z;
        return zz + (xx + yy);
    }
    float Length() const { return Sqrt(LengthSq()); }
    float DistanceTo(const Vec4 &b) const { return (*this - b).Length(); }
    float DistanceSqTo(const Vec4 &b) const { return (*this - b).LengthSq(); }
};
struct Matrix {
    float m[4][4];
    Vec4 Position() const { return Vec4(m[0][3], m[1][3], m[2][3]); }
};
#define SOUND_VEC Vec4
#include "include/sound.h"
extern char sda_m6630;
extern "C" int Rng_int(void *, int);
extern u8 sda_m6cbd;
extern Matrix D_8044ac18;
extern "C" {
int Rng_percent(void *);
float Rng_float(void *);
void SoundVoice_ApplyLevel(SoundVoice *);
SoundChannel3D *SoundVoices_Claim3D(float);
void SoundVoice_Play(SoundVoice *, void *);
void FxHandle_play(FxHandle *s, const Vec4 *position);
}
/* one of the samples of a definition */
static inline void *Nth(SampleNode *s, int n) {
    int i = 0;
    for (; s; s = s->next) {
        if (i == n) return s->sample;
        i++;
    }
    return 0;
}
static inline void *Pick(const SoundDef3D *def) { return Nth(def->first, Rng_int(&sda_m6630, def->samples - 1)); }
static inline int RoundToInt(float q) { return q >= 0.0f ? (int)(q + 0.5f) : (int)(q - 0.5f); }
/* from the camera to a place */
static inline float Distance(const Vec4 *to) { return D_8044ac18.Position().DistanceTo(*to); }
static inline u8 Chance(u8 percent) {
    u8 yes;
    if (percent == 100) yes = 1;
    else if (percent >= Rng_percent(&sda_m6630)) yes = 1;
    else yes = 0;
    return yes;
}
static inline u8 StillPlays(FxHandle *s, const void *sample) {
    SoundVoice *voice = s->channel->voice;
    u8 is = 0;
    if (s == voice->owner && sample == voice->sample) is = 1;
    return is;
}
/* starts the sound at a place, or moves it there when it still plays */
void FxHandle_play(FxHandle *s, const Vec4 *position) {
    if (sda_m6cbd && s->def) {
        if (D_8044ac18.Position().DistanceSqTo(*position) < s->def->range_squared) {
            if (Chance(s->def->chance)) {
                u8 fresh;
                SoundVoice *voice = 0;
                float priority;
                s->sample = Pick(s->def);
                if (0.0f != s->def->falloff) priority = s->def->priority - s->def->falloff * Distance(position);
                else priority = s->def->priority;
                if (s->channel) {
                    if (!StillPlays(s, s->sample)) {
                        s->channel = SoundVoices_Claim3D(priority);
                        fresh = 1;
                    } else {
                        fresh = 0;
                    }
                    if (s->channel) voice = s->channel->voice;
                } else {
                    fresh = 1;
                    s->channel = SoundVoices_Claim3D(priority);
                    if (s->channel) voice = s->channel->voice;
                }
                if (voice) {
                    s->channel->priority = priority;
                    if (fresh) {
                        float none = 0.0f;
                        voice->doppler = s->def->doppler;
                        voice->min_distance = s->def->min_distance;
                        voice->range = Sqrt(s->def->range_squared);
                        voice->flags = s->def->flags;
                        SoundVoice_ApplyLevel(voice);
                        voice->delay = RoundToInt(s->def->delay);
                        if (s->def->pitch_low == none && s->def->pitch_high == none) voice->pitch = none;
                        else {
                            float span = s->def->pitch_high - s->def->pitch_low;
                            span *= Rng_float(&sda_m6630);
                            voice->pitch = s->def->pitch_low + span;
                        }
                        if (s->def->volume_low == none) {
                            voice->volume = s->def->volume;
                            SoundVoice_ApplyLevel(voice);
                        } else {
                            {
                                float span = s->def->volume - s->def->volume_low;
                                span *= Rng_float(&sda_m6630);
                                voice->volume = s->def->volume_low + span;
                            }
                            SoundVoice_ApplyLevel(voice);
                        }
                    }
                    voice->place = *position;
                    voice->sample = s->sample;
                    voice->owner = s;
                    SoundVoice_Play(voice, voice->sample);
                    s->active = 1;
                }
            }
        }
        s->active = 1;
    }
}
