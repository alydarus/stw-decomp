/* 80169cb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StartOrbit__10OrbitFocusFfffP2V4P2V3 */
//CPP
#include "match/ctx.h"

/* pos and dir are pointers that are neither const nor overlap this: the DOL loads pos->x/y/z once for the two copies (80169d0c-80169d1c)
   and again for the sum (80169d2c, 80169d40, 80169d54), and dir->x/z twice (80169d34 / 80169d68, 80169d5c / 80169d70), all moved over
   the stores in between. The 4th part of x4 is f30, which is never written before the store (80169d80). */
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
extern "C" double atan2(double, double);
extern "C" double cos(double);
extern "C" double sin(double);
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
static inline void Add(V4 *d, V4 *p, const V3 *v) { d->x = p->x + v->x; d->y = p->y + v->y; d->z = p->z + v->z; }

struct Q { char p[0x10]; V4 pos; };    /* camera eye */
struct R { char p[0x5c]; Q *eye; };    /* camera state */
#include "include/shared/camera_focus.h"
class OrbitFocus : public CameraFocus {    /* class table 80325510 */
public:
    virtual void Update();                                                                        /* 80169f04 */
    virtual void Start(Entity *target, const Vec4 &offset, float fov);                            /* 8016a390 */
    virtual void StartOrbit(float fov, float min_distance, float max_distance, V4 *eye, V3 *direction);/* 80169cb4 */
    V4 point;
    char p14[0x38 - 0x14];
    R *state;
    V4 target;
    f32 min_dist, max_dist;
    char p54[0x5c - 0x54];
    f32 pitch, yaw;    /* names: 80169f04 */
};
void OrbitFocus::StartOrbit(f32 a, f32 b, f32 c, V4 *__restrict pos, V3 *__restrict dir) {
    f32 ang, s;
    f32 w; /* ORIGINAL READS UNSET VALUE (fix for PC port) */
    V4 t;
    SetFov(a);
    min_dist = b;
    max_dist = c;
    state->eye->pos = *pos;
    target = *pos;
    Add(&t, pos, dir);
    t.w = w;
    point = t;
    yaw = atan2(dir->x, dir->z);
    if (dir->y != 0.0f) {
        f32 dx, dz;
        ang = -yaw;
        dx = dir->x;
        dz = dir->z;
        s = cos(ang);
        f32 co = sin(ang);
        f32 rx = dx * s + dz * co;
        f32 rz = dx * -co + dz * s;
        pitch = atan2(rx, My_sqrtf(rx * rx + rz * rz));
    } else {
        pitch = 0.0f;
    }
}
