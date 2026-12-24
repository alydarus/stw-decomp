/* 8015a14c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_PlayAt */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern float D_804782E0[16];    /* not a number */
static inline float sqrtf(float x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        float tmp = x;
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
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    float SquareLength() const { return x * x + y * y + z * z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
/* works on a copy: the original writes the difference to the stack twice, 0x8015a1b8-0x8015a1e8 */
static inline float SquareLength(const V4 &v) {
    V4 e(v);
    return e.SquareLength();
}
static inline float SquareDistance(const V3 &a, const V3 &b) {
    V4 d(a.x - b.x, a.y - b.y, a.z - b.z);
    return SquareLength(d);
}
extern "C" {
extern u8 sda_m6cbd;
extern Character *sda_m7708;
extern char D_803a871c[];
void CameraState_Shake(void *, int);
void *SoundTables_Pick(int, int);
void SoundSystem_StartPooled3D(void *, const V3 *, void *);
void SoundSystem_PlayAt(int kind, const V3 *at, int variant);
}
/* starts an effect; kind 11 also shakes the pad when the player is within 40 */
void SoundSystem_PlayAt(int kind, const V3 *at, int variant) {
    if (sda_m6cbd) {
        if (kind == 11) {
            float square = SquareDistance((*(V3 *)&sda_m7708->pos), *at);
            if (square < 1600.0f) {
                sqrtf(square);
                CameraState_Shake(D_803a871c, 3);
            }
        }
        SoundSystem_StartPooled3D(SoundTables_Pick(kind, variant), at, 0);
    }
}
