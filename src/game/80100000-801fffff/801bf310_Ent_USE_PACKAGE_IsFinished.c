/* Ent_USE_PACKAGE_IsFinished @ 801bf310  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bebd4 state 2 sets remaining at +48 from duration or 0.15f. State 3 calls this test.
   D_80360434 +4 is the time step also subtracted by the stopwatch at 801f59a4. */
#include "match/ctx.h"

typedef struct Ent_USE_PACKAGE {
    char p0[0x48];
    f32 remaining;
} Ent_USE_PACKAGE;

extern f32 D_80360434[];

int Ent_USE_PACKAGE_IsFinished(Ent_USE_PACKAGE *package) {
    package->remaining -= D_80360434[1];
    return package->remaining <= 0.0f;
}
