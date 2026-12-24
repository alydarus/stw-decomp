/* LeashEye_place_on_ramp @ 801f26dc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Places the object around its anchor: dist (+0x50) and height (+0x54) grow linearly with t from +0xbc/+0xc4 at
 * rates +0xd8/+0xd4; the anchor comes from CameraFocus_GetPosition (returns its argument + 4) on the owner's +0x58; the
 * position (+0x10) is anchor + dir * dist across, anchor.y + height up.
 * Unset read the original made: f31 is saved in the prologue and never written, but stored into pos.w
 * (0x801f277c): `pos = V4(x, y, z)` copies the 3-argument temporary's unset w. The scaled direction is built in a
 * named V3 through a pointer: its three stores to the stack (0x801f275c..0x801f2778) are never read back.
 * The sums are computed z, y, x before the assignment (x, y, z order gives 5 REG). */
/* Names: the camera orbit as in 801f3bb0. */
/* ORIGINAL READS UNSET VALUE: f31 at 801f277c: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
struct V3 {
    f32 x, y, z;
    void set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};
static inline V3 operator*(const V3 &v, f32 k)
{
    V3 r;
    r.x = v.x * k;
    r.y = v.y * k;
    r.z = v.z * k;
    return r;
}
struct V4 : V3 {
    f32 w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};
struct Owner_801f26dc {
    u8 pad0[0x58];
    void *focus;
};
struct Obj_801f26dc {
    u8 pad0[0x10];
    V4 pos;
    Owner_801f26dc *owner;
    u8 pad24[0x40 - 0x24];
    V3 dir;
    u8 pad4c[4];
    f32 dist;
    f32 height;
    u8 pad58[0xbc - 0x58];
    f32 pivot_x;
    u8 padc0[4];
    f32 pivot_z;
    u8 padc8[0xd4 - 0xc8];
    f32 dir_z;
    f32 dir_x;
};
extern "C" V3 *CameraFocus_GetPosition(void *);

extern "C" void LeashEye_place_on_ramp(Obj_801f26dc *o, f32 t)
{
    f32 d = t * o->dir_x;
    f32 h = t * o->dir_z;
    d += o->pivot_x;
    h += o->pivot_z;
    o->dist = d;
    o->height = h;
    V3 *base = CameraFocus_GetPosition(o->owner->focus);
    V3 off;
    V3 *op = &off;
    op->set(o->dir.x * o->dist, o->dir.y * o->dist, o->dir.z * o->dist);
    f32 z = op->z + base->z;
    f32 y = o->height + base->y;
    f32 x = op->x + base->x;
    o->pos = V4(x, y, z);
}
