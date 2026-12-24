/* Grid_StepRay @ 800725d8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; reviewed by Codex GPT-6.2 Astra against Xbox 0xd8090 and the clean callee) */
/* Steps a point along a direction through the 40 x 40 grid of 0x110-byte cells (Xbox partner 0xd8090):
   d = *dir normalised in place (0x1ad8b0), p = *start, then p += d (0x1ad260) until p leaves
   y in [-1000, 1000] or x, z in (-320, 320) (returns 4), drops under the height of its cell (returns 3) or the cell's
   collision test HullSet_Sweep hits (returns 2); *out gets p or the hit point (0x1ad6f0). The cell kept in px/pz
   starts at 40 and is compared and updated but never read, in the DOL (r30/r29) and on the Xbox (edi and [ebp-0x24]:
   set at 0xd80e1-0xd80ed, compared and updated at 0xd81ea-0xd81f5, no other use), so both compilers kept the same
   block of the original. The Xbox calls a helper (0xd8970) for the cell, sub-cell and fraction;
   here it is the inline grid_coords of the published 80071978 and 80071a50, which the DOL inlines here as well.
   Grid pointer, Hit layout, callee prototypes and the V4 copy constructor follow clean matches (8017bed0 and others).
   The first argument is not read (the Xbox function is a thiscall that ignores ecx). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    void operator+=(const V4 &v) { x += v.x; y += v.y; z += v.z; }
    f32 mag2() const { return x * x + y * y + z * z; }
    f32 len() const { return My_sqrtf(mag2()); }
    V4 &normalize() { f32 inv = 1.0f / len(); x *= inv; y *= inv; z *= inv; return *this; }
};
struct Hit { V4 x0; void *x10; f32 x14; u16 x18; s16 x1a; u32 x1c; };
typedef struct { f32 f[5]; } Row;
struct Cell { char p0[0x98]; Row x98[5]; char pfc[0x110 - 0xfc]; };
struct Grid { Cell c[40][40]; };
static inline void grid_coords(const V4 *p, u32 *cx, u32 *cz, u32 *sx, u32 *sz, f32 *tx, f32 *tz) {
    f32 gx = 320.0f + p->x;
    f32 gz = 320.0f + p->z;
    u32 ux = (s32)gx;
    u32 uz = (s32)gz;
    *cx = ux >> 4;
    *cz = uz >> 4;
    *sx = ux >> 2;
    *sz = uz >> 2;
    *tx = 0.25f * (gx - (f32)(*sx << 2));
    *tz = 0.25f * (gz - (f32)(*sz << 2));
    *sx -= *cx << 2;
    *sz -= *cz << 2;
}
extern "C" {
extern Grid *D_80478748;
f32 HeightMap_Sample(Row *, int, int, f32, f32);
u8 HullSet_Sweep(void *, const V4 *, const V4 *, Hit *, int, f32);
int Grid_StepRay(void *o, const V4 *start, const V4 *dir, V4 *out);
}
int Grid_StepRay(void *o, const V4 *start, const V4 *dir, V4 *out) {
    V4 d = *dir;
    d.normalize();
    V4 p = *start;
    u32 px = 40;
    u32 pz = 40;
    Hit hit;
    for (;;) {
        p += d;
        if (p.y < -1000.0f || p.y > 1000.0f || p.x <= -320.0f || p.x >= 320.0f || p.z <= -320.0f || p.z >= 320.0f) {
            *out = p;
            return 4;
        }
        u32 ix = (int)(320.0f + p.x);
        u32 iz = (int)(320.0f + p.z);
        u32 nx = ix >> 4;
        u32 nz = iz >> 4;
        if (nx != px || nz != pz) {
            px = nx;
            pz = nz;
        }
        u32 cx, cz, sx, sz;
        f32 fx, fz;
        grid_coords(&p, &cx, &cz, &sx, &sz, &fx, &fz);
        if (p.y < HeightMap_Sample(D_80478748->c[cx][cz].x98, sx, sz, fx, fz)) {
            *out = p;
            return 3;
        }
        u32 hx = (int)(320.0f + p.x);
        u32 hz = (int)(320.0f + p.z);
        if (HullSet_Sweep(&D_80478748->c[hx >> 4][hz >> 4], &p, &d, &hit, 1, 0.0f)) {
            *out = hit.x0;
            return 2;
        }
    }
}
