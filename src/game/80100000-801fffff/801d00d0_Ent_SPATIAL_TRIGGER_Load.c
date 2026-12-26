/* Ent_SPATIAL_TRIGGER_Load @ 801d00d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8033013c. Slot +0x8c of the entity interface: reads one byte. */
#include "match/ctx.h"

typedef struct { char p0[0x20]; int count; char p24[0x30]; int once; } Object;

u8 *Load__19Ent_SPATIAL_TRIGGERFPUc(Object *o, u8 *in) {
    if (o->once == 1) o->count = *in++;
    return in;
}
