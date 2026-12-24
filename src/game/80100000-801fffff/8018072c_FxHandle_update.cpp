/* 8018072c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FxHandle_update; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8017fec0 and 80180b20 install owner (+0x78) and sample (+0x84). 802643a0 counts the delay (+0x82) down to playback. 80180b20 uses the same range, priority and falloff. */
//CPP
#include "match/ctx.h"
// Keeps a looping sound at a place going: starts it when the listener (the camera) is near enough, sets its priority by the
// distance and moves it along, and stops it when it is out of range. The distance helpers are those of 80157420.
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
    void Set(float x_, float y_, float z_, float w_) { x = x_; y = y_; z = z_; w = w_; }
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
    void *ax;
    char p4[0x44];
    Vec4 position;
    char p58[0x78 - 0x58];
    Sound *owner;
    char p7c[0x82 - 0x7c];
    u16 delay;
    Sample *sample;
};
struct Channel {
    Voice *voice;
    float x4;
    float priority;    /* 8015f37c gives up the one of least priority */
};
struct F8 { u8 active : 1, rest : 7; };
struct SoundDef {
    char p0[0xc];
    float rangeSquared;
    char p10[0x1c - 0x10];
    int flags;         /* script parser 801841fc: 0x100 loops, 0x2000 moves along */
    float priority;
    float falloff;
};
struct Sound {
    Sample *sample;
    SoundDef *def;
    F8 flags;
    char p9[3];
    Channel *channel;
};
extern "C" {
extern u8 sda_m6cbd;
extern Matrix camera_8044ac18;
u8 fn_80264810(Voice *);
void FxHandle_play(Sound *, const Vec4 *);
void FxHandle_stop(Sound *);
void FxHandle_update(Sound *o, const Vec4 *pos);
}
static inline float EarDistanceSq(const Vec4 &v) { return (camera_8044ac18.Position() - v).LengthSq(); }
static inline float EarDistance(const Vec4 &v) { return (camera_8044ac18.Position() - v).Length(); }
static inline u8 playing(Sound *o, Voice *e, const Sample *id) {
    u8 r = 0;
    if (o == e->owner && id == e->sample) {
        if (e->delay != 0 || (e->ax && fn_80264810(e))) r = 1;
    }
    return r;
}
static inline u8 busy(Sound *o, u8 on) {
    u8 r;
    if (!on) r = 0;
    else if (o->channel) r = playing(o, o->channel->voice, o->sample);
    else r = 0;
    return r;
}
static inline void stop(Sound *o) {
    u8 a = o->flags.active;
    FxHandle_stop(o);
    o->flags.active = a;
}
void FxHandle_update(Sound *o, const Vec4 *pos) {
    if (sda_m6cbd && o->def) {
        u8 on = o->flags.active;
        if (on && EarDistanceSq(*pos) < o->def->rangeSquared) {
            if (!busy(o, on) && (o->def->flags & 0x100)) {
                FxHandle_play(o, pos);
            } else if (o->channel && (o->def->flags & 0x2000)) {
                Voice *e = o->channel->voice;
                if (playing(o, e, o->sample) && (o->def->flags & 0x2000)) {
                    if (0.0f != o->def->falloff) o->channel->priority = o->def->priority - o->def->falloff * EarDistance(*pos);
                    e->position = *pos;
                } else {
                    stop(o);
                }
            }
        } else if (busy(o, on)) {
            stop(o);
        }
    }
}
