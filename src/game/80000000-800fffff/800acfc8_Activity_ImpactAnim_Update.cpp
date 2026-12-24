/* Activity_ImpactAnim_Update @ 800acfc8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5) */
/* Shape from the Xbox partner 0x84a40 (found as the only Xbox function calling both partners of Character_TakeImpact, 0xd09b0,
 * and fn_800a040c, 0xa0f00):
 * - drop the target when its id at 6 no longer matches; one call to Character_TakeImpact (target, type, owner, amount, 1),
 *   then type = 0xf;
 * - countdown at 0x24 by 10 * frame time; below zero clears two flags and returns;
 * - otherwise a V4 (0, 0, +-countdown) built with the 3-float constructor 0x1ad160 (w left unset), turned about Y by
 *   0x1ada20 (old x kept first, then fcos/fsin of the float angle: x = x*c + z*s, z = z*c - x*s), and assigned to the
 *   owner's V4 with 0x1ad6f0 (a 16-byte copy).
 * The two branches assign the whole vector on GC (the DOL copies y from the zero register in both arms).
 * Float cos/sin on the Xbox are cosf/sinf; on GC these are the MSL_C inlines over cos/sin, from the cmath header
 *   included as in the published 8014bad4.
 * The original reads unset values: v.w is never set and the DOL stores it (stfs f27, 0x30; f27 is saved and never
 *   written), as the Xbox copies all 16 bytes.
 * Character_TakeImpact takes the target and the owner as the same type (its exact source, Ch); Ch here is as large as that
 *   function reads (a byte at 0x5d0). fn_800a040c reads eight list heads at 0x64 + 0x14 * j of its first argument,
 *   hence the block at 0x310 is declared with those eight 0x14-byte entries (0x104 bytes).
 * D_80360434 has the type it has in 8017bed0_fn_8017bed0.cpp.
 * Review: cosf/sinf come from the MSL_C header instead of local copies, and the 0x310 block is 0x104 bytes, as in
 *   80055c1c, whose callee Tactics_NotifyAttackersInvisible reads the same eight list heads. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE


struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    void RotateY(f32 ang);
};

inline void V4::RotateY(f32 ang)
{
    f32 x0 = x;
    f32 c = cosf(ang);
    f32 s = sinf(ang);
    x = x0 * c + z * s;
    z = x0 * -s + z * c;
}

struct Ch {
    char p0[6];
    u16 x6;
    char p8[0x24 - 0x8];
    V4 x24;
    char p34[0x50 - 0x34];
    f32 x50;
    char p54[0x233 - 0x54];
    u8 : 7, x233_01 : 1;
    char p234[0x310 - 0x234];
    char x310[0x104];
    char p414[0x5d4 - 0x414];
};

struct O {
    char p0[4];
    Ch *x4;
    char p8[0x10 - 0x8];
    char x10[0x10];
    u8 x20_80 : 1, x20_40 : 1, x20_20 : 1, : 5;
    char p21[3];
    f32 x24;
    char p28[2];
    u16 x2a;
    char p2c[4];
    Ch *x30;
    u32 x34;
    u32 x38;
};

struct T0 { f32 x0; f32 x4; f32 x8; };
extern T0 D_80360434;

extern "C" {
void Character_TakeImpact(Ch *c, u16 type, Ch *src, u32 dmg, u8 fx);
void fn_800a040c(char *o, void *b);
void Activity_ImpactAnim_Update(O *o);
}

void Activity_ImpactAnim_Update(O *o)
{
    if (o->x30 && o->x34 != o->x30->x6) o->x30 = 0;
    if (o->x30 && o->x2a != 0xf) {
        Character_TakeImpact(o->x30, o->x2a, o->x4, o->x38, 1);
        o->x2a = 0xf;
    }
    if (o->x20_40) {
        o->x24 -= 10.0f * D_80360434.x4;
        if (o->x24 < 0.0f) {
            o->x20_40 = 0;
            o->x4->x233_01 = 0;
            return;
        }
        V4 v;
        if (o->x20_80) v = V4(0.0f, 0.0f, -o->x24);
        else v = V4(0.0f, 0.0f, o->x24);
        v.RotateY(o->x4->x50);
        o->x4->x24 = v;
    } else if (o->x20_20) {
        fn_800a040c(o->x4->x310, o->x10);
    }
}
