/* fn_80231ef4 @ 80231ef4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x90 of the class table 8033be60. */
#include "match/ctx.h"
/* saves one byte of state: *room is the space left in the buffer */
typedef struct { char p0[0x98]; u8 state; } Breakable;
u8 *fn_80231ef4(Breakable *self, u8 *buf, int *room) {
    *room -= 1;
    switch (self->state) {
    case 0:
        *buf = 0;
        break;
    case 1:
        *buf = 2;
        break;
    case 2:
        *buf = 2;
        break;
    case 3:
        *buf = 0;
        break;
    }
    return buf + 1;
}
