/* 80065618 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Lighting_GetShadowMatrix */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct M44 { float m[4][4]; };
/* squashes things along the light onto the plane with normal n; every term is divided by -dot(n, light) */
static inline void PlanarShadow(M44 *out, const V3 *n, const V3 &light) {
    float nx = n->x, ny = n->y, nz = n->z;
    float dot = nx * light.x + ny * light.y + nz * light.z;
    float k = -1.0f / dot;
    out->m[0][0] = k * (nx * light.x - dot);
    out->m[0][1] = k * (ny * light.x);
    out->m[0][2] = k * (nz * light.x);
    out->m[0][3] = k * -light.x;
    out->m[1][0] = k * (nx * light.y);
    out->m[1][1] = k * (ny * light.y - dot);
    out->m[1][2] = k * (nz * light.y);
    out->m[1][3] = k * -light.y;
    out->m[2][0] = k * (nx * light.z);
    out->m[2][1] = k * (ny * light.z);
    out->m[2][2] = k * (nz * light.z - dot);
    out->m[2][3] = k * -light.z;
    out->m[3][0] = 0.0f;
    out->m[3][1] = 0.0f;
    out->m[3][2] = 0.0f;
    out->m[3][3] = k * -dot;
}
extern "C" void Lighting_GetShadowMatrix(void *self, M44 *out, const V3 *n) {
    PlanarShadow(out, n, V3(0.0f, -1000.0f, 0.0f));
}
