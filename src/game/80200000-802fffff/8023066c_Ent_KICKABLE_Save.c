/* Ent_KICKABLE_Save @ 8023066c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033ba5c (Ent_KICKABLE). */
#include "match/ctx.h"
/* saves one byte of state: *room is the space left in the buffer */
typedef struct { char p0[0xb8]; int state; } Ent_KICKABLE;
u8 *Save__12Ent_KICKABLEFPUcPi(Ent_KICKABLE *self, u8 *buf, int *room) {
    *room -= 1;
    *buf = self->state;
    return buf + 1;
}
