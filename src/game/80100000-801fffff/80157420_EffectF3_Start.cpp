/* 80157420 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EffectF3_Start */
//CPP
#include "match/ctx.h"
#include "include/sound.h"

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
struct Actor { char p0[0x14]; Vec4 pos; };
struct Listener {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Heard(const Vec4 *, Actor *);
};
struct SoundPlayer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual u8 IsBusy();
    Listener *listener;
    SoundRecord *sound;
    u8 asked;
};
extern "C" {
extern Matrix camera_8044ac18;
/* for each sound group: the least priority, the highest one so far, its player and its place */
extern float groupPriority_803a9268[10];
extern float groupHighest_803a9290[10];
extern SoundPlayer *groupPlayer_803a910c[10];
extern Vec4 groupPlace_803a90bc[5];
extern Actor *sda_m6ca0;
extern u8 sda_m6cf8[8];
u8 SoundStreams_IsPlaying(u32 group);
u8 SoundStreams_IsStarting(u32 group);
void Start__8EffectF3FRC4Vec4Pv(SoundPlayer *p, const Vec4 *where, Actor *a);
}
static inline float EarDistanceSq(const Vec4 &v) { return (camera_8044ac18.Position() - v).LengthSq(); }
static inline float EarDistance(const Vec4 &v) { return (camera_8044ac18.Position() - v).Length(); }
/* asks to play a sound at a place or on an actor; the one with the highest priority in a group wins */
void Start__8EffectF3FRC4Vec4Pv(SoundPlayer *p, const Vec4 *where, Actor *a) {
    p->asked = 1;
    if (p->sound && !p->IsBusy()) {
        Vec4 pos;
        if (a) pos = a->pos;
        else pos = *where;
        if (EarDistanceSq(pos) < p->sound->range_squared) {
            float away = EarDistance(pos);
            float least = groupPriority_803a9268[p->sound->group];
            float priority = p->sound->priority - p->sound->falloff * away;
            if ((!SoundStreams_IsPlaying(p->sound->group) && !SoundStreams_IsStarting(p->sound->group)) || priority >= least || p->sound->force) {
                if (groupHighest_803a9290[p->sound->group] <= priority) {
                    groupPlayer_803a910c[p->sound->group] = p;
                    if (p->sound->group == 3 || p->sound->group == 4) {
                        sda_m6ca0 = a ? a : 0;
                        u32 group = p->sound->group;
                        groupPlace_803a90bc[group] = pos;
                        groupHighest_803a9290[p->sound->group] = priority;
                        sda_m6cf8[p->sound->group] = 0;
                    }
                }
            }
        }
    }
    if (p->listener) p->listener->Heard(where, a);
}
