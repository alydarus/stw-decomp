/* Ent_DESTRUCTABLE_Save @ 8022a9e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033acb8 (Ent_DESTRUCTABLE). */
#include "match/ent_destructable.h"
/* saves four bytes of state, low byte first: *room is the space left in the buffer */
u8 *Save__16Ent_DESTRUCTABLEFPUcPi(Ent_DESTRUCTABLE *self, u8 *buf, int *room) {
    *room -= 4;
    buf[0] = self->health;
    buf[1] = self->health >> 8;
    buf[2] = self->health >> 16;
    buf[3] = self->health >> 24;
    return buf + 4;
}
