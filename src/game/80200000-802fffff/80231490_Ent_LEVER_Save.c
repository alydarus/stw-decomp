/* Ent_LEVER_Save @ 80231490  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033bbdc (Ent_LEVER). */
#include "match/ctx.h"
/* saves two bytes of state: *room is the space left in the buffer */
typedef struct { char p0[0x80]; int uses; char p84[4]; u8 locked; } Ent_LEVER;
u8 *Save__9Ent_LEVERFPUcPi(Ent_LEVER *self, u8 *buf, int *room) {
    *room -= 1;
    buf[0] = self->uses;
    *room -= 1;
    buf[1] = self->locked;
    return buf + 2;
}
