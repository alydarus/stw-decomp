/* fn_80049d44 @ 80049d44  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803165dc. */
#include "match/ctx.h"

typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct { char p0[0x233]; Bits flags233; } Character;

u8 fn_80049d44(Character *c) {
    if (c->flags233.b4 || c->flags233.b7) return 0;
    return 1;
}
