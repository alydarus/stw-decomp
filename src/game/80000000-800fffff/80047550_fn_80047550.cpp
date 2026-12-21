/* fn_80047550 @ 80047550  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The call at 80047624 uses the AnimPlayer at +0xe0 (gc_types.h). The definition at 8007a2e8 has C linkage.
 * Twin of 800471f0 with 8007a2e8 in place of 8007abfc and the 0x08 test (8003bf9c(anim, 6)) before 800477d0.
 * Flag byte +0x233 is character_generated.h flags233.
 * Grey-area call: the 0x80 test goes through a const predicate. Evidence: GC 0x80047570 reloads +0x233 for the clear
 * right after the test's load at 0x80047564, with no store in between (same reload in 800471f0 and 800472fc).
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
void AnimPlayer_BuildBones(N *n);
void fn_8003bf9c(N *n, int idx);
}

static inline bool Flag233_80(const O *o)
{
    return o->x233.b7;
}

extern "C" void fn_80047550(O *o)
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
    AnimPlayer_BuildBones(&o->xe0);
    if (o->x233.b3) {
        fn_8003bf9c(&o->xe0, 6);
    }
    fn_800477d0(o);
}
