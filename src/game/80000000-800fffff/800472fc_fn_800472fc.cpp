/* fn_800472fc @ 800472fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile match); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The vector at +0x1d8 is Camera eye (803849c8 +0x1c, "eye" in 8007d114) minus position.
   pos, anim, flags233: include/include/character_generated.h.
 * Flag byte +0x233 (character_generated.h flags233): if 0x80 is set, clears 0x04; otherwise stores the offset from
 * the object's position (+0x14) to D_803849c8 +0x1c in +0x1d8 and, unless 0x10 is set, copies the 64-byte matrix
 * into the anim object at +0xe0 (+0x40) and calls 8007abfc on it; 800477d0 runs in both non-0x80 paths.
 * Grey-area call: the 0x80 test goes through a const predicate. Evidence: GC 0x8004731c reloads +0x233 for the clear
 * right after the test's load at 0x80047310, with no store in between (an earlier volatile-based match forced it).
 * Prototype: (O *, const M44 *). The only caller (GC 0x80095fac) sets r3 and r4 = a stack matrix for the call. The preceding matrix loop uses f1-f4 internally and does not prepare f5.
 * Unset read: x1d8.w gets f5, undefined here and not prepared as an argument (GC 0x80047368); the V4 difference leaves w undefined. */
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
struct N { char p0[0x40]; M44 matrix; char p80[0xe0 - 0x80]; };
struct O {
    char p0[0x14]; V4 pos; char p24[0xe0 - 0x24]; N anim;
    char p1c0[0x1d8 - 0x1c0]; V4 to_eye; char p1e8[0x233 - 0x1e8]; F8 flags233;
};
struct G { char p0[0x1c]; V4 eye; };

extern "C" {
extern G D_803849c8;
u8 fn_800477d0(O *o);
void FUN_8007abfc(N *n);
}

static inline bool Flag233_80(const O *o)
{
    return o->flags233.b7;
}

extern "C" void fn_800472fc(O *o, const M44 *m)
{
    if (Flag233_80(o)) {
        o->flags233.b2 = 0;
        return;
    }
    o->to_eye = D_803849c8.eye - o->pos;
    if (o->flags233.b4) {
        fn_800477d0(o);
        return;
    }
    o->anim.matrix = *m;
    FUN_8007abfc(&o->anim);
    fn_800477d0(o);
}
