/* NegPickupShot_ctor @ 8017b4ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x8017b560, in __ct__1DFv. */
#include "match/ctx.h"

typedef struct {
    char p0[0x38];
    int effect;
    int sound_id;
    int sound_def;
    u8 sound_active : 1;
    char p45[0x3];
    int sound_stream;
} Object_8017b4ec;

void __ct__13NegPickupShotFv(Object_8017b4ec *p) {
    p->sound_id = 0;
    p->sound_def = 0;
    p->sound_active = 0;
    p->sound_stream = 0;
    p->effect = -1;
}
