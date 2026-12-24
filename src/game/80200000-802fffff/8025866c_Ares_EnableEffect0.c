/* Ares_EnableEffect0 @ 8025866c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ares.h"
typedef struct World { char p0[0x124]; AresFires fires; } World;    /* the effects of the level; Ares has the pool at +0x124 */
extern World *sda13_m69c0;
int AresFires_Start(AresFires *fires, int shape, float time, Character *owner);
void Ares_EnableEffect0(Ares *ares) {
    if (ares->effect0.fire == -1) {
        ares->effect0.fire = AresFires_Start(&sda13_m69c0->fires, 1, -1.0f, ares->leader);
        ares->effect0.frames = 0;
    }
    ares->effect0.on = 1;
}
