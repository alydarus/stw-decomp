/* Ent_SHRINE_Save @ 80233684  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033bfac (Ent_SHRINE). */
#include "match/ctx.h"
/* saves two bytes of state, low byte first: *room is the space left in the buffer */
typedef struct { char p0[0x54]; u16 x54; } Ent_SHRINE;
u8 *Ent_SHRINE_Save(Ent_SHRINE *self, u8 *buf, int *room) {
    *room -= 2;
    buf[0] = self->x54;
    buf[1] = self->x54 >> 8;
    return buf + 2;
}
