/* HeightMap_SampleWithNormal @ 80070ae8  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: GPT-6.1 Sol) */
/* The original stores an unset value to out->w: x10 is never written anywhere in the function before
   stfs x10,0xc(r6), so cross() copies a.w, which no path assigns. */
#include "match/ctx.h"

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

#include "include/game/inl_shared.h"

static inline void cross(V4 *out, const V4 &a, const V4 &b) {
    out->x = a.y * b.z - a.z * b.y;
    out->y = a.z * b.x - a.x * b.z;
    out->z = a.x * b.y - a.y * b.x;
    out->w = a.w;
}

static inline void normalise(V4 *v) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 yy, xx, zz;
    xx = x * x;
    yy = y * y;
    zz = z * z;
    f32 inv = 1.0f / My_sqrtf(zz + (xx + yy));
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}

extern "C" f32 HeightMap_SampleWithNormal(f32 *g, int ix, int iz, V4 *out, f32 tx, f32 tz) {
    f32 h0, h1, dy;
    V4 b, a;
    if (tx + tz < 1.0f) {
        f32 *r = g + ix * 5;
        h0 = r[iz + 1];
        f32 h2 = r[iz + 2];
        h1 = r[iz + 6];
        a.y = h2 - h0;
        b.y = h1 - h0;
        b.x = 4.0f;
        b.z = 0.0f;
        a.x = 0.0f;
        a.z = 4.0f;
        dy = a.y;
    } else {
        f32 *r = g + ix * 5;
        tz = 1.0f - tz;
        h1 = r[iz + 7];
        f32 h2 = r[iz + 6];
        h0 = r[iz + 2];
        a.y = h2 - h1;
        b.y = h0 - h1;
        b.x = -4.0f;
        b.z = 0.0f;
        a.x = 0.0f;
        a.z = -4.0f;
        dy = a.y;
    }
    {
        f32 res = tz * dy + (tx * (h1 - h0) + h0);
        cross(out, a, b);
        normalise(out);
        return res;
    }
}
