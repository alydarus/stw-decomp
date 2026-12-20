/* 80200560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80200560 */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} inline float Len() const; };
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
inline float D3::Len() const { return My_sqrtf(x * x + y * y + z * z); }
typedef struct {
f32 m[16];
} M44;
typedef struct {
char p0[0x28];
f32 x28, x2c, x30;
char p34[4];
f32 x38, x3c, x40;
} C;
extern "C" f32 fn_80200560(C *c, M44 *m);
f32 fn_80200560(C *c, M44 *m) {
    f32 a;
    static char init;
    static M44 id;
    f32 dx, dy, dz, d, h, cs, sn, cy, sy, r;
    f32 px, py, pz;
    int i;
    D3 d3(c->x38 - c->x28, c->x3c - c->x2c, c->x40 - c->x30);
    dz = d3.z;
    dy = d3.y;
    dx = d3.x;
    d = d3.Len();
    h = My_sqrtf(dx * dx + dz * dz);
    cs = h / d;
    sn = -dy / d;
    cy = dz / h;
    r = 1.1f * (d / 20.0f);
    sy = dx / h;
    if (!init) {
        id.m[0] = 1.0f;
id.m[1] = 0.0f;
id.m[2] = 0.0f;
id.m[3] = 0.0f;
        id.m[4] = 0.0f;
id.m[5] = 1.0f;
id.m[6] = 0.0f;
id.m[7] = 0.0f;
        id.m[8] = 0.0f;
id.m[9] = 0.0f;
id.m[10] = 1.0f;
id.m[11] = 0.0f;
        id.m[12] = 0.0f;
id.m[13] = 0.0f;
id.m[14] = 0.0f;
id.m[15] = 1.0f;
        init = 1;
    }
    *m = id;
    for (i = 0; i < 4; i++) {
        a = m->m[4 + i];
        m->m[4 + i] = a * cs - sn * m->m[8 + i];
        m->m[8 + i] = a * sn + cs * m->m[8 + i];
    }
    for (i = 0; i < 4; i++) {
        a = m->m[i];
        m->m[i] = a * cy + sy * m->m[8 + i];
        m->m[8 + i] = cy * m->m[8 + i] - a * sy;
    }
    pz = c->x30;
    py = c->x2c;
    px = c->x28;
    m->m[3] = px;
    m->m[7] = py;
    m->m[11] = pz;
    return r;
}
