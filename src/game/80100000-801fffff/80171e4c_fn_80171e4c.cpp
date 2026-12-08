/* fn_80171e4c @ 80171e4c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Record initialiser: stores the kind (+0x80), the direction (+0x14, whole V4), the point (+0x24), the delay and
 * the scalar settings, builds the pointer array at +0x88 with array_alloc_ctor_80174414 (n, 0: the third argument
 * is the li r5,0 at 0x80171ea4) and copies the two six-entry tables.
 * Shape note: the flag stored at +0x71 is an int parameter (r9, stored with stb); declared u8 like its siblings,
 * the +0x88 address is scheduled before the first direction store (2 words at 0x80171e90). */
#include "match/ctx.h"
struct V3_80171e4c {
    f32 x, y, z;
    void set(f32 ax, f32 ay, f32 az)
    {
        x = ax;
        y = ay;
        z = az;
    }
};
struct V4_80171e4c {
    f32 x, y, z, w;
};
struct PtrArray_80174414 {
    void **data;
    s32 count;
};
extern "C" void array_alloc_ctor_80174414(PtrArray_80174414 *a, s32 n, s32 unused);
struct Obj_80171e4c {
    u8 pad0[0x14];
    V4_80171e4c x14;
    V3_80171e4c x24;
    f32 x30;
    s32 x34;
    s32 x38;
    s32 x3c;
    s32 x40[6];
    s32 x58[6];
    u8 x70;
    u8 x71;
    u8 x72;
    u8 pad73;
    s32 x74;
    s32 x78;
    u8 pad7c[4];
    s32 x80;
    u8 pad84[4];
    PtrArray_80174414 x88;
    u8 pad90;
    u8 x91;
};
extern "C" void fn_80171e4c(Obj_80171e4c *o, s32 a, const V4_80171e4c *v, s8 n, u8 b70, s32 x74, s32 b71, s32 x78,
                            f32 f, s32 x34, s32 x38, u8 b91, s32 x3c, u8 b72, const V3_80171e4c *p, const s32 *t1,
                            const s32 *t2)
{
    o->x80 = a;
    o->x14 = *v;
    o->x24.set(p->x, p->y, p->z);
    o->x30 = f;
    o->x34 = x34;
    o->x38 = x38;
    o->x3c = x3c;
    o->x70 = b70;
    o->x71 = b71;
    o->x72 = b72;
    o->x74 = x74;
    array_alloc_ctor_80174414(&o->x88, n, 0);
    o->x78 = x78;
    o->x91 = b91;
    for (s8 i = 0; i < 6; i++) {
        o->x40[i] = t1[i];
        o->x58[i] = t2[i];
    }
}
