/* Grid_StepRay @ 800725d8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; reviewed by Codex GPT-6.2 Astra against Xbox 0xd8090 and the clean callee); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Where does a ray end? Walks from `start` in steps of one unit until it leaves the level, goes under the ground or hits something. */
/* Steps a point along a direction through the 40 x 40 grid of 0x110-byte cells (Xbox partner 0xd8090):
   step = *dir normalised in place (0x1ad8b0), place = *start, then place += step (0x1ad260) until place leaves
   y in [-1000, 1000] or x, z in (-320, 320) (returns 4), drops under the height of its cell (returns 3) or the cell's
   collision test HullSet_Sweep hits (returns 2); *out gets place or the hit point (0x1ad6f0). The cell kept in lastX/lastZ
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
struct Hit { V4 place; void *plane; f32 x14; u16 x18; s16 x1a; u32 x1c; };
typedef struct { f32 f[5]; } HeightRow;
struct Cell { char p0[0x98]; HeightRow heights[5]; char pfc[0x110 - 0xfc]; };
struct Grid { Cell c[40][40]; };
/* the cell (16 units wide) a place is in, the square of the cell (4 units wide, with a height at each corner) and how far into the square it is, 0 to 1 */
static inline void grid_coords(const V4 *place, u32 *cellX, u32 *cellZ, u32 *squareX, u32 *squareZ, f32 *partX, f32 *partZ) {
    f32 fromEdgeX = 320.0f + place->x;
    f32 fromEdgeZ = 320.0f + place->z;
    u32 wholeX = (s32)fromEdgeX;
    u32 wholeZ = (s32)fromEdgeZ;
    *cellX = wholeX >> 4;
    *cellZ = wholeZ >> 4;
    *squareX = wholeX >> 2;
    *squareZ = wholeZ >> 2;
    *partX = 0.25f * (fromEdgeX - (f32)(*squareX << 2));
    *partZ = 0.25f * (fromEdgeZ - (f32)(*squareZ << 2));
    *squareX -= *cellX << 2;
    *squareZ -= *cellZ << 2;
}
extern "C" {
extern Grid *D_80478748;
f32 HeightMap_Sample(HeightRow *, int, int, f32, f32);
u8 HullSet_Sweep(void *, const V4 *, const V4 *, Hit *, int, f32);
int Grid_StepRay(void *o, const V4 *start, const V4 *dir, V4 *out);
}
/* what the ray met (the result) */
enum { HIT_SOMETHING = 2, HIT_GROUND = 3, LEFT_LEVEL = 4 };
int Grid_StepRay(void *unused, const V4 *start, const V4 *dir, V4 *out) {
    V4 step = *dir;
    step.normalize();
    V4 place = *start;
    u32 lastX = 40;     /* no cell yet */
    u32 lastZ = 40;
    Hit hit;
    for (;;) {
        place += step;
        if (place.y < -1000.0f || place.y > 1000.0f || place.x <= -320.0f || place.x >= 320.0f || place.z <= -320.0f || place.z >= 320.0f) {
            *out = place;
            return LEFT_LEVEL;
        }
        /* the cell it is in; nothing reads lastX and lastZ afterwards */
        u32 wholeX = (int)(320.0f + place.x);
        u32 wholeZ = (int)(320.0f + place.z);
        u32 newX = wholeX >> 4;
        u32 newZ = wholeZ >> 4;
        if (newX != lastX || newZ != lastZ) {
            lastX = newX;
            lastZ = newZ;
        }
        u32 cellX, cellZ, squareX, squareZ;
        f32 partX, partZ;
        grid_coords(&place, &cellX, &cellZ, &squareX, &squareZ, &partX, &partZ);
        if (place.y < HeightMap_Sample(D_80478748->c[cellX][cellZ].heights, squareX, squareZ, partX, partZ)) {
            *out = place;
            return HIT_GROUND;
        }
        u32 hitX = (int)(320.0f + place.x);
        u32 hitZ = (int)(320.0f + place.z);
        if (HullSet_Sweep(&D_80478748->c[hitX >> 4][hitZ >> 4], &place, &step, &hit, 1, 0.0f)) {
            *out = hit.place;
            return HIT_SOMETHING;
        }
    }
}
