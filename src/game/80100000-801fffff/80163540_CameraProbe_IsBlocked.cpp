/* CameraProbe_IsBlocked @ 80163540  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a pragma-steered match)
 * Xbox pair 0x26f30: it copies the V4 at p whole (4 words), applies the object's offset with an out-of-line V4 += V3
 * call (0x1ad260, with this+0x10 on Xbox), builds the direction from the result to q and passes both, with the
 * radius, to Grid_RayHits_v2 (the twin of Grid_ClipMove) with the flag 1 and no output pointer.
 * The field-wise copy constructor keeps the w copy and the dead stores of x/y/z before the += (0x80163598..0x801635b8).
 * Stack offsets +8 and +0x18 leave 16 bytes for the direction. Only xyz are written and read (GC 80088318/40/68). */
/* GC 80164a0c and four further callers consume the returned byte. GC 80060838..4c forwards d and the flag; 80088598 tests its low byte. Xbox 0x1ad784..8d writes only xyz. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct V3 { f32 x, y, z; };
struct V4 : V3 {
    f32 w;
    V4(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
    V4(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    V4 &operator+=(const V3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct O { char p0[4]; V3 offset; char p10[4]; f32 radius; };

extern "C" void *D_80478748;
extern "C" u8 Grid_RayHits_v2(void *g, V3 *a, const V3 *d, u8 flag, int *out, f32 r);

extern "C" u8 CameraProbe_IsBlocked(const O *o, const V4 *p, const V3 *q)
{
    V4 a(*p);
    a += o->offset;
    V4 d(q->x - a.x, q->y - a.y, q->z - a.z);
    return Grid_RayHits_v2(D_80478748, &a, &d, 1, 0, o->radius);
}
