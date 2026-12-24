/* StandardGibPiece_Update @ 8021ddc4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Xbox pair 0x1601c0, same steps: damp the velocity at +0x64 by 0.97 in x and z and pull y down by 9.82
 * times the global at sda -0x7528; add velocity * dt to the position at +0x54 (Xbox operator* 0x1ad7a0 and +=
 * 0x1ad260); build a scale matrix from +0x78 (Matrix_from_euler, Xbox 0x1ac120), scale its three axes by +0x74 (Xbox
 * 0x1aae50, inline here), add the position to the translation and store the matrix at +0x14; store the flag at +0xf.
 * Grey decisions: the GC matrix is the Xbox one transposed (the axis scale runs down columns and the translation is
 * the last column), so the scale walks the first three rows by column through row pointers; the pointers are
 * declared before they are assigned because the colouring follows the declaration order and the instruction order
 * follows the assignments (row 1, row 2, row 0 in the DOL). The velocity is copied, changed in place and stored
 * back, as the Xbox does. Matrix_from_euler is the catalogue's "fn", a shared catalogue symbol. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    void operator+=(const V3 &v) { x += v.x; y += v.y; z += v.z; }
};

struct M44 {
    f32 m[4][4];
    void scale3(f32 k) {
        f32 *c, *b, *a;
        b = m[1];
        c = m[2];
        a = m[0];
        for (int i = 0; i < 4; i++) {
            a[i] *= k;
            b[i] *= k;
            c[i] *= k;
        }
    }
};

struct O {
    char p0[0xf];
    u8 alpha;
    char p10[4];
    M44 mtx;
    V3 pos;
    char p60[4];
    V3 vel;
    char p70[0x74 - 0x70];
    f32 scale, angle;
};

extern "C" f32 sda_m7528;
extern "C" M44 *Matrix_from_euler(M44 *m, f32 a, f32 b, f32 c); /* catalogue name "fn", shared across entries */

extern "C" void StandardGibPiece_Update(O *o, u8 flag, f32 dt) {
    V3 v = o->vel;
    v.x *= 0.97f;
    v.y -= 9.82f * sda_m7528;
    v.z *= 0.97f;
    o->vel = v;
    o->pos += v * dt;
    M44 m;
    Matrix_from_euler(&m, o->angle, o->angle, o->angle);
    m.scale3(o->scale);
    m.m[0][3] += o->pos.x;
    m.m[1][3] += o->pos.y;
    m.m[2][3] += o->pos.z;
    o->mtx = m;
    o->alpha = flag;
}
