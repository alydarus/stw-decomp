/* 8017f610 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Play__12SoundTriggerFRC6Vectori */
//CPP
#include "match/ctx.h"

/* Plays one sound of a sound trigger: picks a sample at random, sets its priority from the distance to the camera.
   Names: the voice as in 80264100 and 802643a0, the trigger as SoundTrigger_Init 8017ef58 fills it from the script parser 801841fc.
   CameraDistance works through two named pointers because the DOL keeps the camera point and the difference in
   memory (stores to 0x20(r1) from 0x8017f708 and to 0x10(r1) from 0x8017f728). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];    /* NAN */
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct Vector { float x, y, z, w; };
#define SOUND_VEC Vector
#include "include/sound.h"
struct Point {
    float x, y, z;
    void Difference(const Vector &b, Vector &r) const {
        float dx = x - b.x;
        float dy = y - b.y;
        float dz = z - b.z;
        r.x = dx;
        r.y = dy;
        r.z = dz;
    }
};
struct Matrix { float m[4][4]; };
/* a voice of the sound system */
extern "C" {
void SoundVoice_ApplyLevel(SoundStream *);
void SlideVolumeTo__5VoiceFff(SoundStream *, float, float);
void SoundStream_Play(SoundStream *, void *sample, int);
}
/* a channel may be missing */
static inline void Adjust(SoundStreamChannel *c, float a, float b) {
    if (c) SlideVolumeTo__5VoiceFff(c->voice, a, b);
}
struct Random { int state; };
extern "C" {
int Rng_percent(Random *);           /* 0 to 99 */
int Rng_int(Random *, int top);  /* 0 to top */
}
static inline int Round(float x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
extern "C" {
extern u8 sda_m6cbd;          /* sound is on */
extern u8 D_80478ec6;          /* sound is paused */
extern SoundStreamChannel **D_80478ed0;
extern Random sda_m6630;
extern Matrix D_8044ac18;     /* the camera */
}
static inline void Subtract(Vector *r, const Point *a, const Vector *b) {
    float dx = a->x - b->x;
    float dy = a->y - b->y;
    float dz = a->z - b->z;
    r->x = dx;
    r->y = dy;
    r->z = dz;
}
static inline float CameraDistance(const Vector &at) {
    Vector d;
    Point camera;
    camera.x = D_8044ac18.m[0][3];
    camera.y = D_8044ac18.m[1][3];
    camera.z = D_8044ac18.m[2][3];
    Point *from = &camera;
    Vector *to = &d;
    Subtract(to, from, &at);
    float xx = to->x * to->x;
    float yy = to->y * to->y;
    float zz = to->z * to->z;
    return My_sqrtf(zz + (xx + yy));
}
static inline void *Pick(SampleNode *s, int n) {
    int i = 0;
    for (; s; s = s->next) {
        if (i == n) return s->sample;
        i++;
    }
    return 0;
}
void SoundTrigger::Play(const Vector &at, int kind) {
    if (sda_m6cbd && samples) {
        if (!D_80478ec6) {
            u8 go;
            u8 c = chance;
            if (c == 100) go = 1;
            else if (c >= Rng_percent(&sda_m6630)) go = 1;
            else go = 0;
            if (go) {
                SoundStream *voice = 0;
                float rank;
                sample = Pick(first, Rng_int(&sda_m6630, samples - 1));
                if (0.0f != falloff) rank = priority - falloff * CameraDistance(at);
                else rank = priority;
                if (channel) {
                    /* the DOL has this block twice, for a held channel and for none (0x8017f82c and 0x8017f878) */
                    group = kind;
                    switch (kind) {
                    case 4: channel = D_80478ed0[0]; break;
                    case 3: channel = D_80478ed0[1]; break;
                    }
                    if (channel) voice = channel->voice;
                } else {
                    group = kind;
                    switch (kind) {
                    case 4: channel = D_80478ed0[0]; break;
                    case 3: channel = D_80478ed0[1]; break;
                    }
                    if (channel) voice = channel->voice;
                }
                if (voice) {
                    channel->priority = rank;
                    voice->min_distance = min_distance;
                    voice->range = My_sqrtf(range_squared);
                    voice->pitch = 0.0f;
                    voice->volume = volume;
                    SoundVoice_ApplyLevel(voice);
                    voice->flags = flags;
                    SoundVoice_ApplyLevel(voice);
                    voice->delay = Round(delay);
                    Adjust(channel, fade_in, volume);
                    voice->place = at;
                    void *id = sample;
                    voice->stream = id;
                    if (voice->delay == 0) SoundStream_Play(voice, id, 0);
                }
            }
        }
        started = 1;
    }
}
