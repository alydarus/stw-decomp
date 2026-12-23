/* 801f25c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f25c4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f23f8 calls this after updating the Ramp at +0xbc. Orbit.x and z are at +0x50 and +0x54
 * in 801f3bb0. 801f48d4 stores the first endpoint at Ramp +0 and +8. */
#include "match/ctx.h"

#include "include/game/inl_shared.h"

struct Ramp { f32 x0, x1, z0, z1; };
struct Orbit {
    char p0[0x50];
    f32 x, z;
    char p58[0xbc - 0x58];
    Ramp pivot;
};

extern "C" void fn_801f26dc(Orbit *, f32);

extern "C" void fn_801f25c4(Orbit *orbit) {
    f32 dz = orbit->z - orbit->pivot.z0;
    f32 dx = orbit->x - orbit->pivot.x0;
    fn_801f26dc(orbit, My_sqrtf(dx * dx + dz * dz));
}
