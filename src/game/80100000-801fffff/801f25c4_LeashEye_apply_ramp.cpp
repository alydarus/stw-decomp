/* 801f25c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_apply_ramp; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f23f8 calls this after updating the Ramp at +0xbc. LeashEye.x and z are at +0x50 and +0x54
 * in 801f3bb0. 801f48d4 stores the first endpoint at Ramp +0 and +8. */
#include "match/ctx.h"

#include "include/game/inl_shared.h"

struct Ramp { f32 x0, x1, z0, z1; };
struct LeashEye {
    char p0[0x50];
    f32 x, z;
    char p58[0xbc - 0x58];
    Ramp pivot;
};

extern "C" void LeashEye_place_on_ramp(LeashEye *, f32);

extern "C" void LeashEye_apply_ramp(LeashEye *orbit) {
    f32 dz = orbit->z - orbit->pivot.z0;
    f32 dx = orbit->x - orbit->pivot.x0;
    LeashEye_place_on_ramp(orbit, My_sqrtf(dx * dx + dz * dz));
}
