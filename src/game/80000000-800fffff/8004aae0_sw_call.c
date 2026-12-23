/* sw_call @ 8004aae0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Field names: surface_type (80042258: ground under the feet, its normal and surface, roof above). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* surface_type: 80042258 stores the surface of the ground hit there */
typedef struct Character { char p0[0x244]; u32 surface_type; } Character;
void fn_8004aae0(int a, Character *c) { if (c) { switch (c->surface_type) {
    case 0:
    case 6: fn_8015e46c(c, 0x29, -1); break;
    case 1:
    case 5:
    case 7:
    case 11: fn_8015e46c(c, 0x29, -1); break;
    case 2:
    case 8: fn_8015e46c(c, 0x29, -1); break;
    case 3:
    case 4:
    case 9:
    case 10:
    default: fn_8015e46c(c, 0x29, -1); break; } } }
