/* Ent_SPATIAL_TRIGGER_Save @ 801d00f0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80330140. Slot +0x90 of the entity interface: stores one byte. */
#include "match/ctx.h"

typedef struct { char p0[0x20]; int count; char p24[0x30]; int once; } Object;

u8 *Save__19Ent_SPATIAL_TRIGGERFPUcPi(Object *o, u8 *out, int *left) {
    if (o->once == 1) {
        (*left)--;
        *out++ = o->count;
    }
    return out;
}
