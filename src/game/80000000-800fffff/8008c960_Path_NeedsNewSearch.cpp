/* Path_NeedsNewSearch @ 8008c960 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_NeedsNewSearch; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80085488 appends +0x66 last. 80075524 loads the waypoint table. 8008cd7c passes +0x98 as the goal to 80089b40. */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef short s16;
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
    const double _three = 3.0;
    const double _half = .5;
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
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} float LengthSq() const { return x * x + y * y + z * z; } };
struct Waypoint { float x, y, z; char pc[0x20 - 0xc]; };
struct Character { char p[0x14]; float x, y, z; };
struct Path {
    char p[0x66];
    short last;
    char p68[0x8c - 0x68];
    Character *owner;
    char p90[0x98 - 0x90];
    V3 goalPosition;
};
struct WaypointArray { Waypoint *data; unsigned int count; };
extern "C" WaypointArray sda_m733c;
extern "C" void Path_ShiftGoal(Path *, float *);

extern "C" int Path_NeedsNewSearch(Path *path, float *p);
int Path_NeedsNewSearch(Path *path, float *p)
{
    s16 i = path->last;
    if (i < 0 || (u32)i >= sda_m733c.count) return 1;
    Waypoint *t = &sda_m733c.data[i];
    if (V3(t->x - p[0], t->y - p[1], t->z - p[2]).LengthSq() > 100.0f) return 1;
    V3 a(p[0] - path->goalPosition.x, p[1] - path->goalPosition.y, p[2] - path->goalPosition.z);
    float len = My_sqrtf(a.x * a.x + a.y * a.y + a.z * a.z);
    Character *owner = path->owner;
    V3 b(path->goalPosition.x - owner->x, path->goalPosition.y - owner->y, path->goalPosition.z - owner->z);
    float inv = 1.0f / len;
    a.x *= inv;
    a.y *= inv;
    a.z *= inv;
    float r = 1.0f / (b.x * b.x + b.y * b.y + b.z * b.z);
    b.x *= r;
    b.y *= r;
    b.z *= r;
    if (b.x * a.x + b.y * a.y + b.z * a.z > 0.0f) {
        Path_ShiftGoal(path, p);
        return 0;
    }
    return 1;
}
