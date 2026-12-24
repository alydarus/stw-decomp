/* Vec3_NormaliseInPlace @ 80219ff0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary: normalises a 3-float vector in place with the shared My_sqrtf inline
 * (include/game/inl_shared.h). The squares are taken in place and declared yy, xx, zz, as in the published
 * normalise of 80070ae8 and the clean 800e0fc0; that order gives the DOL's register colouring.
 */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

typedef struct Vec3 { f32 x, y, z; } Vec3;

Vec3 *Vec3_NormaliseInPlace(Vec3 *v) {
    f32 yy, xx, zz;
    f32 inv;
    xx = v->x;
    yy = v->y;
    zz = v->z;
    xx *= xx;
    yy *= yy;
    zz *= zz;
    inv = 1.0f / My_sqrtf(zz + (xx + yy));
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
    return v;
}
