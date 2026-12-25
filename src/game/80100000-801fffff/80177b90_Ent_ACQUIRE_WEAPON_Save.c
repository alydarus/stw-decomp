/* Ent_ACQUIRE_WEAPON_Save @ 80177b90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032c580. Slot +0x90 of the entity interface: stores one byte. */
#include "match/ctx.h"

typedef struct { char p0[0x18]; u8 given; } Object;

u8 *Save__18Ent_ACQUIRE_WEAPONFPUcPi(Object *o, u8 *out, int *left) {
    (*left)--;
    *out = o->given;
    return out + 1;
}
