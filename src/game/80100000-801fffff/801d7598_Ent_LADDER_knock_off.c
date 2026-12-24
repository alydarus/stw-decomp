/* Ent_LADDER_knock_off @ 801d7598  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
void Activities_StartFallLoop(void *);
void Ent_LADDER_knock_off(void *t, Climber *c) {
    LadderBits *flags = c->activity;
    flags[0].b40 = 1;
    flags[0].b08 = 1;
    flags[1].b10 = 1;
    Activities_StartFallLoop(flags);
}
