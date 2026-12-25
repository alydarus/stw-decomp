/* Ent_SHRINE_Save @ 80233684  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033bfac (Ent_SHRINE). */
#include "match/ent_shrine.h"
/* saves two bytes of state, low byte first: *room is the space left in the buffer */
u8 *Save__10Ent_SHRINEFPUcPi(Ent_SHRINE *self, u8 *buf, int *room) {
    *room -= 2;
    buf[0] = self->left;
    buf[1] = self->left >> 8;
    return buf + 2;
}
