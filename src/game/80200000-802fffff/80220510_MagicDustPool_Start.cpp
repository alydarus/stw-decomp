/* MagicDustPool_Start @ 80220510  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Structural twin: 8024ca60 (clean): the same 0x1c-byte box (a position vector and a size) built on the stack and
 * passed, with the arguments, to the next free entry of a table (+0xc, used count and capacity before it). This unit
 * counts in bytes (+0x5 used, +0x4 capacity) where the twin uses halfwords, and its callee MagicDustEffect_Start copies the box
 * into the entry (+0x8..+0x20). The box is 8 units on each side, around the point.
 * ORIGINAL READS AN UNSET VALUE: the position is copied from a V4(x, y, z) temporary whose w was never written (the DOL
 * stores f6, which nothing sets); MagicDustEffect_Start copies that w on. A PC port should set it.
 * GC 8022056c stores unset f6 as w and 80220614/8022061c copy it to the entry.
 * GC 802205d8..80220620 forwards r6/r5/r7 as r4/r5/r6; 8019242c, 801924cc..801924d8 and 801924c4 read settings, a vector and a byte field respectively.
 * Xbox 0x1689f0..0x1689ff forwards four stack arguments; 0x5ae9c..0x5aeea builds the box with the three-float vector constructor and copy.
 * GC 8022059c calls MagicDustEffect_Start at 802205c0.
 */
#include "match/ctx.h"

/* three floats (the box size) */
struct V3 {
    f32 x;
    f32 y;
    f32 z;
    V3() {}
    V3(f32 sx, f32 sy, f32 sz) : x(sx), y(sy), z(sz) {}
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct B_80220510 {
    V4 p;
    V3 s;
    B_80220510() {
        p.x = p.y = p.z = 0.0f;
        s = V3(0.0f, 0.0f, 0.0f);
    }
};

struct O_80220510 {
    u8 x0[4];
    u8 x4;
    u8 x5;
    u8 x6[6];
    void **xc;
};

struct Settings_80192404;
struct Bytes_80192404;

extern "C" void MagicDustEffect_Start(void *e, const V3 *v, const V3 *a, const Settings_80192404 *b, Bytes_80192404 *c, const B_80220510 *t);

extern "C" void MagicDustPool_Start(O_80220510 *o, const V3 *v, const V3 *a, const Settings_80192404 *b, Bytes_80192404 *c) {
    B_80220510 t;
    t.p = V4(v->x - 4.0f, v->y - 4.0f, v->z - 4.0f);
    t.s = V3(8.0f, 8.0f, 8.0f);
    if (o->x5 < o->x4) {
        MagicDustEffect_Start(o->xc[o->x5], v, a, b, c, &t);
        o->x5++;
    }
}
