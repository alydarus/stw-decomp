/* View_ClassifyPoint @ 80081bb4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 800e13ec/f0 passes a point and a receiver before the sole call at 800e13f4. The receiver is replaced immediately upon entry.
 * GC 80081bc0..e0 constructs a three-float local; 80090834..7c reads and overwrites exactly xyz. GC 80081be8 tests the low return byte and 80081bec/f4 selects 4 or 3.
 */
#include "match/ctx.h"

struct Obj803848e8;
extern Obj803848e8 D_803848e8;
struct V3 {
    f32 x, y, z;
    V3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
};
extern "C" u8 Frustum_IsPointOutside(Obj803848e8 *f, V3 *p);

extern "C" int View_ClassifyPoint(void *self, const V3 *p)
{
    V3 v(p->x, p->y, p->z);
    u8 inside = Frustum_IsPointOutside(&D_803848e8, &v);
    int r = 4;
    if (inside) {
        r = 3;
    }
    return r;
}
