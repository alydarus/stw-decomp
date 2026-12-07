/* fn_800471f0 @ 800471f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match)
 * Twin of 800472fc: flag byte +0x233 (character_generated.h flags233). Unless 0x80 is set (then it clears 0x04), it
 * stores the offset to D_803849c8 +0x1c in +0x1d8, counts in sda_m74f0 and, unless 0x10 is set, writes a Y rotation
 * (diagonal from +0x4c and off-diagonal from +0x48, scaled by +0x54) and the position into the matrix of the anim object at +0xe0, then calls
 * 8007abfc, 800477d0 and, with 0x08, 8003bf9c(anim, 6).
 * Grey-area call: the 0x80 test goes through a const predicate. Evidence: GC 0x80047210 reloads +0x233 for the clear
 * right after the test's load at 0x80047204, with no store in between; a mutable predicate loses one instruction.
 * Unset read: x1d8.w gets a float register never set here (the V4 difference leaves w undefined), as in 800472fc. */
/* 8003be74 initialises the word at animation-player +0xdc. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct F8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
};
struct M44 { f32 m[16]; };
struct N { char p0[0x40]; M44 x40; char p80[0xe0 - 0x80]; };
struct O {
    char p0[0x14]; V4 x14; char p24[0x48 - 0x24];
    f32 x48; f32 x4c; char p50[4]; f32 x54;
    char p58[0xe0 - 0x58]; N xe0;
    char p1c0[0x1d8 - 0x1c0]; V4 x1d8; char p1e8[0x233 - 0x1e8]; F8 x233;
};
struct G { char p0[0x1c]; V4 x1c; };

extern "C" {
extern G D_803849c8;
extern int sda_m74f0;
u8 fn_800477d0(O *o);
void FUN_8007abfc(N *n);
void fn_8003bf9c(N *n, int idx);
}

static inline bool Flag233_80(const O *o)
{
    return o->x233.b7;
}

extern "C" void fn_800471f0(O *o)
{
    if (Flag233_80(o)) {
        o->x233.b2 = 0;
        return;
    }
    o->x1d8 = D_803849c8.x1c - o->x14;
    sda_m74f0++;
    if (o->x233.b4) {
        fn_800477d0(o);
        return;
    }
    f32 s, c, scale;
    scale = o->x54;
    c = o->x4c * scale;
    s = o->x48 * scale;
    M44 &mtx = o->xe0.x40;
    mtx.m[0] = c;
    mtx.m[2] = s;
    mtx.m[8] = -s;
    mtx.m[10] = c;
    mtx.m[3] = o->x14.x;
    mtx.m[7] = o->x14.y;
    mtx.m[11] = o->x14.z;
    FUN_8007abfc(&o->xe0);
    fn_800477d0(o);
    if (o->x233.b3) {
        fn_8003bf9c(&o->xe0, 6);
    }
}
