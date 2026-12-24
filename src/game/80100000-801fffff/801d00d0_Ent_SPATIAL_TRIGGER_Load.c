/* Ent_SPATIAL_TRIGGER_Load @ 801d00d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033013c. Slot +0x8c of the entity interface: reads one byte. */
#include "match/ctx.h"

typedef struct { char p0[0x20]; int x20; char p24[0x30]; int x54; } Object;

u8 *Ent_SPATIAL_TRIGGER_Load(Object *o, u8 *in) {
    if (o->x54 == 1) o->x20 = *in++;
    return in;
}
