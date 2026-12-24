/* 80167020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraProbe_RayNearestOrFarthest */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z, w; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Ob { char p[0x18]; float r; };
extern "C" {
extern char *sda13_m7538;
unsigned char Grid_RayFarthestHit(void *, const V3 *, V3 *, void *, void *, float);
unsigned char Grid_RayNearestHitFiltered(void *, const V3 *, V3 *, void *, int, void *, float);
int CameraProbe_RayNearestOrFarthest(const Ob *o, const V3 *a, const V3 *b, void *mask, unsigned char f);
}
int CameraProbe_RayNearestOrFarthest(const Ob *o, const V3 *a, const V3 *b, void *mask, unsigned char f)
{
    if (f) {
        V3 d(b->x - a->x, b->y - a->y, b->z - a->z);
        if (Grid_RayNearestHitFiltered(sda13_m7538, a, &d, mask, 0, 0, o->r)) return 1;
    } else {
        V3 d(b->x - a->x, b->y - a->y, b->z - a->z);
        if (Grid_RayFarthestHit(sda13_m7538, a, &d, mask, 0, o->r)) return 1;
    }
    return 0;
}
