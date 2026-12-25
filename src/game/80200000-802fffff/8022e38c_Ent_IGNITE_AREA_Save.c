/* Ent_IGNITE_AREA_Save @ 8022e38c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033b798 (Ent_IGNITE_AREA). */
#include "match/ctx.h"
/* saves one byte of state: *room is the space left in the buffer */
typedef struct { char p0[0x34]; u8 lit; } Ent_IGNITE_AREA;
u8 *Save__15Ent_IGNITE_AREAFPUcPi(Ent_IGNITE_AREA *self, u8 *buf, int *room) {
    *room -= 1;
    *buf = self->lit;
    return buf + 1;
}
