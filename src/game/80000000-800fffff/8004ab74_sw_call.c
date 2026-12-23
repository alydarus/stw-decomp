/* sw_call @ 8004ab74  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Field names: surface_type (80042258: ground under the feet, its normal and surface, roof above). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* surface_type: 80042258 stores the surface of the ground hit there */
typedef struct Character { char p0[0x244]; u32 surface_type; } Character;
void fn_8015e46c(Character *, int, int);
void fn_8004ab74(int a, Character *c) { if (c) { switch (c->surface_type) {
    case 0:
    case 6: fn_8015e46c(c, 0x18, -1); break;
    case 1:
    case 7: fn_8015e46c(c, 0x1a, -1); break;
    case 2:
    case 8: fn_8015e46c(c, 0x1b, -1); break;
    case 3:
    case 4:
    case 9:
    case 10: fn_8015e46c(c, 0x19, -1); break; } } }
