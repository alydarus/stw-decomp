/* Burn_ctor @ 801bcf0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801be670, in fn_801be5b4. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    int flame_sample;
    int flame_def;
    u8 x28_0 : 1;
    char p29[0x3];
    int flame_channel;
} Object_801bcf0c;

void Burn_ctor(Object_801bcf0c *p) {
    p->flame_sample = 0;
    p->flame_def = 0;
    p->x28_0 = 0;
    p->flame_channel = 0;
}
