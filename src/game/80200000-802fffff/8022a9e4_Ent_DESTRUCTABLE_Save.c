/* Ent_DESTRUCTABLE_Save @ 8022a9e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033acb8 (Ent_TYPE_25). */
#include "match/ctx.h"
/* saves four bytes of state, low byte first: *room is the space left in the buffer */
typedef struct { char p0[0x34]; int x34; } Ent_TYPE_25;
u8 *Ent_DESTRUCTABLE_Save(Ent_TYPE_25 *self, u8 *buf, int *room) {
    *room -= 4;
    buf[0] = self->x34;
    buf[1] = (u32)self->x34 >> 8;
    buf[2] = (u32)self->x34 >> 16;
    buf[3] = (u32)self->x34 >> 24;
    return buf + 4;
}
