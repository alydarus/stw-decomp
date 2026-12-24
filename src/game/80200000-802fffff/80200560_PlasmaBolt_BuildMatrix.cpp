/* 80200560 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlasmaBolt_BuildMatrix; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 801ffee8 constructs eight 0x54-byte bolts at +0x14.
   GC 80200268 passes one bolt. 80203088 copies the endpoints at +0x28/+0x38.
   This routine takes end minus start and places start in the translation column. */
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
struct Bolt {
    char pad0[0x28];
    f32 startX, startY, startZ, startW;
    f32 endX, endY, endZ, endW;
};
extern "C" f32 PlasmaBolt_BuildMatrix(Bolt *bolt, M44 *m);
f32 PlasmaBolt_BuildMatrix(Bolt *bolt, M44 *m) {
    f32 a;
    static char init;
    static M44 id;
    f32 dx, dy, dz, d, h, cs, sn, cy, sy, r;
    f32 px, py, pz;
    int i;
    D3 d3(bolt->endX - bolt->startX, bolt->endY - bolt->startY, bolt->endZ - bolt->startZ);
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
    pz = bolt->startZ;
    py = bolt->startY;
    px = bolt->startX;
    m->m[3] = px;
    m->m[7] = py;
    m->m[11] = pz;
    return r;
}
