/* Frustum_IsPointOutside @ 80090834  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   GC 0x80081bd4..0x80081be8 passes a separate three-float stack copy and tests the low byte of the result.
   Returns 1 when the point is outside the view frustum: its depth along forward against the near and far limits, then
   its offset along right and up, divided by the depth, against the slopes.
   Frustum: the caller passes 0x803848e8, the object 8008f2e0 fills; field names are the ones of that source. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct {
    char p0[0x80];
    Vec3 forward, up, right, eye;
    f32 nearLimit, farLimit;
    f32 negativeHorizontalSlope, horizontalSlope, negativeVerticalSlope, verticalSlope;
} Frustum;

static inline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" u8 Frustum_IsPointOutside(Frustum *frustum, Vec3 p)
{
    f32 depth;
    f32 slope;

    p.x -= frustum->eye.x;
    p.y -= frustum->eye.y;
    p.z -= frustum->eye.z;
    depth = Dot(frustum->forward, p);
    if (depth < frustum->nearLimit || depth > frustum->farLimit) {
        return 1;
    }
    slope = Dot(frustum->right, p) / depth;
    if (slope < frustum->negativeHorizontalSlope || slope > frustum->horizontalSlope) {
        return 1;
    }
    slope = Dot(frustum->up, p) / depth;
    if (slope < frustum->negativeVerticalSlope || slope > frustum->verticalSlope) {
        return 1;
    }
    return 0;
}
