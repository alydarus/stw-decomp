/* Character_SetBowPitch @ 8000f84c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Field names: anim_flags (character_generated.h). */
/* Twin of 8000f6a4 (Xbox 0x75ab0) without the clamp against the previous value: the pitch towards v is
   -fn_802d1ea0(v.y, |v.xz|) - 0.011 * |v.xz| (Xbox: fpatan, fchs, len * k, fchs, faddp); the result goes to *out, then
   bit 0x40 of +0x1b0 is set and +0x1b4 takes *out again (8000f990 reloads it). Both terms are negated on
   their own before the add (8000f974/8000f978; twin 8000f7d0/8000f7d4; Xbox 0x75ad8/0x75ae2). The catalogue name "fn" is shared by
   many addresses, so the symbol carries the address. fn_802d1ea0 is the SDK symbol at 802d1ea0 (MSL_C atan2f inline). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/game/inl_shared.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

extern "C" {
f64 fn_802d1ea0(f64, f64);
}

struct V3_8000f84c {
    f32 x, y, z;
};

struct Flags_8000f84c {
    u8 m80 : 1;
    u8 m40 : 1;
    u8 rest : 6;
};

struct O_8000f84c {
    u8 pad0[0x1b0];
    Flags_8000f84c anim_flags;
    u8 pad1b1[3];
    f32 x1b4;
};

extern "C" void Character_SetBowPitch(f32 *out, O_8000f84c *o, const V3_8000f84c *v) {
    f32 len = My_sqrtf(v->x * v->x + v->z * v->z);
    f32 pitch = -atan2f(v->y, len);
    f32 drop = -(0.011f * len);
    pitch += drop;
    *out = pitch;
    o->anim_flags.m40 = 1;
    o->x1b4 = *out;
}
