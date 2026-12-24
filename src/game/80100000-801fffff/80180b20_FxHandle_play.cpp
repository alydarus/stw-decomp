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
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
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
struct Sound;
struct Sample;    /* sound table entry and rate, see 8026488c */
struct Voice {
    char p0[0x48];
    Vec4 position;
    int flags;
    float volume;
    char p60[4];
    float pitch;
    float doppler;
    char p6c[4];
    float min_distance;
    float range;
    Sound *owner;
    char p7c[0x82 - 0x7c];
    short delay;    /* frames until the start */
    Sample *sample;
};
struct Channel { Voice *voice; float x4; float priority; };    /* 8015f37c gives up the one of least priority */
template <class T> struct List {
    struct Node { T value; Node *prev; Node *next; };
    Node *head;
    T At(int k) const {
        Node *n = head;
        int i = 0;
        for (; n; n = n->next) {
            if (i == k) return n->value;
            i++;
        }
        return 0;
    }
};
extern char sda_m6630;
extern "C" int Rng_int(void *, int);
struct Range {
    float low, high;
};
/* names: SoundDef3D_Init 8018027c with the values of the script parser 801841fc */
/* what a sound is made from; the ranges are picked from at random */
struct SoundDef {
    List<Sample *> samples;
    char p4[4];
    u8 sampleCount;
    char p9;
    u8 chance;
    char pb;
    float rangeSquared;
    float minDistance;
    float delay;
    float doppler;
    int flags;
    float priority;
    float falloff;
    Range pitch;
    Range volume;
    Sample *Pick() const { return samples.At(Rng_int(&sda_m6630, sampleCount - 1)); }
};
struct Sound {
    Sample *sample;
    SoundDef *def;
    Bits x8;
    char p9[3];
    Channel *channel;
};
extern u8 sda_m6cbd;
extern Matrix D_8044ac18;
extern "C" {
int Rng_percent(void *);
float Rng_float(void *);
void SoundVoice_ApplyLevel(Voice *);
Channel *SoundVoices_Claim3D(float);
void SoundVoice_Play(Voice *, Sample *);
void FxHandle_play(Sound *s, const Vec4 *position);
}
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
static inline u8 StillPlays(Sound *s, const Sample *sample) {
    Voice *voice = s->channel->voice;
    u8 is = 0;
    if (s == voice->owner && sample == voice->sample) is = 1;
    return is;
}
/* starts the sound at a place, or moves it there when it still plays */
void FxHandle_play(Sound *s, const Vec4 *position) {
    if (sda_m6cbd && s->def) {
        if (D_8044ac18.Position().DistanceSqTo(*position) < s->def->rangeSquared) {
            if (Chance(s->def->chance)) {
                u8 fresh;
                Voice *voice = 0;
                float priority;
                s->sample = s->def->Pick();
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
                        voice->min_distance = s->def->minDistance;
                        voice->range = Sqrt(s->def->rangeSquared);
                        voice->flags = s->def->flags;
                        SoundVoice_ApplyLevel(voice);
                        voice->delay = RoundToInt(s->def->delay);
                        if (s->def->pitch.low == none && s->def->pitch.high == none) voice->pitch = none;
                        else {
                            float span = s->def->pitch.high - s->def->pitch.low;
                            span *= Rng_float(&sda_m6630);
                            voice->pitch = s->def->pitch.low + span;
                        }
                        if (s->def->volume.low == none) {
                            voice->volume = s->def->volume.high;
                            SoundVoice_ApplyLevel(voice);
                        } else {
                            {
                                float span = s->def->volume.high - s->def->volume.low;
                                span *= Rng_float(&sda_m6630);
                                voice->volume = s->def->volume.low + span;
                            }
                            SoundVoice_ApplyLevel(voice);
                        }
                    }
                    voice->position = *position;
                    voice->sample = s->sample;
                    voice->owner = s;
                    SoundVoice_Play(voice, voice->sample);
                    s->x8.b0 = 1;
                }
            }
        }
        s->x8.b0 = 1;
    }
}
