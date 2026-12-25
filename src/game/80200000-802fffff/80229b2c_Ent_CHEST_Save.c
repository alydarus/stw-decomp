/* Ent_CHEST_Save @ 80229b2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033a7a4. */
#include "match/ctx.h"
/* saves one byte of state: *room is the space left in the buffer */
typedef struct { char p0[0xfc]; int state; } Ent_CHEST;
u8 *Save__9Ent_CHESTFPUcPi(Ent_CHEST *self, u8 *buf, int *room) {
    *room -= 1;
    *buf = self->state;
    return buf + 1;
}
