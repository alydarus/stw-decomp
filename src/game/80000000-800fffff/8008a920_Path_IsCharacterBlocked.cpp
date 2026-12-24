/* Path_IsCharacterBlocked @ 8008a920 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_IsCharacterBlocked; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 8008ab1c reads the same owner and radius. 8008c868 initializes the height. The original copies the unset fourth component below. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *((int *)(&tmp));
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
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    V4 operator*(float k) const { return V4(x * k, y * k, z * k); }
    float len() const { return My_sqrtf(x * x + y * y + z * z); }
};
typedef struct { char p[0x14]; float x, y, z; char q[0xa8 - 0x20]; float radius; } Character;
typedef struct {
    char p[0x78];
    float height;
    char q[0x8c - 0x7c];
    Character *owner;
} Path;
extern "C" u8 IsSlopeWalkable(void *, void *);
extern "C" u8 Path_SweepWithSteps(const void *, const void *, const void *, int, void *);
extern "C" u8 Path_IsCharacterBlocked(const Path *path, const Character *other);
u8 Path_IsCharacterBlocked(const Path *path, const Character *other)
{
    char out[0x2c];   /* hit record filled by 8008ab1c */
    Character *owner = path->owner;
    V4 a(owner->x, path->height + owner->y, owner->z);
    V4 b(other->x, path->height + other->y, other->z);
    /* ORIGINAL READS UNSET VALUE: b = a + .. copies the never-set .w of the operator+ temp (fix for PC port) */
    if (owner->radius > 0.5f) {
        V4 d(b.x - a.x, b.y - a.y, b.z - a.z);
        float len = d.len();
        float inv = 1.0f / len;
        float k = len - path->owner->radius;
        b = a + (d * k) * inv;
    }
    if (IsSlopeWalkable(&a, &b)) {
        return Path_SweepWithSteps(path, &a, &b, 1, out);
    }
    return 1;
}
