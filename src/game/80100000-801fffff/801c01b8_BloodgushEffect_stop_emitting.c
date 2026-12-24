/* BloodgushEffect_stop_emitting @ 801c01b8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032fde0. */
#include "match/ctx.h"

typedef struct { char p0[0x9c]; u8 emissionStopped; char p9d[0x9c0 - 0x9d]; int burstLeft; char p9c4[0xc]; } Item;
typedef struct { char p0[8]; Item *items; } Object;

void BloodgushEffect_stop_emitting(Object *o, int i) {
    Item *item = &o->items[i];
    item->burstLeft = 0;
    item->emissionStopped = 1;
}
