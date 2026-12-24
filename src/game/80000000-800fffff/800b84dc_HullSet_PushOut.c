/* 800b84dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_PushOut; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800b80f4 takes an integer list index, computes the signed distance using Plane::w and writes the selected plane at HullHit +0x10. The second call uses zero radius. */
#include "match/ctx.h"
typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Plane;
typedef struct {
    char p0[0x10];
    const Plane *plane;
    float t;
    char p18[8];
} HullHit;
struct HullSet;

extern u8 HullSet_FindContainingWall(const struct HullSet *, const Vec3 *, HullHit *, int, float);
extern float fabsf_ptr(float *);

u8 HullSet_PushOut(const struct HullSet *set, const Vec3 *p, HullHit *hit, int list, Vec3 *out, float radius)
{
    if (HullSet_FindContainingWall(set, p, hit, list, radius)) {
        float distance = (hit->plane->x * p->x + hit->plane->y * p->y + hit->plane->z * p->z)
                       - (hit->plane->w + radius);
        float t = fabsf_ptr(&distance);
        const Plane *plane = hit->plane;
        float dx = plane->x * t;
        float dz = plane->z * t;
        float dy = plane->y * t;
        out->x += dx;
        out->y += dy;
        out->z += dz;
    }
    return HullSet_FindContainingWall(set, p, hit, list, 0.0f);
}
