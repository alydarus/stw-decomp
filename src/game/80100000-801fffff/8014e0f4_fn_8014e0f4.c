/* fn_8014e0f4 @ 8014e0f4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323bdc and 1 other tables. Slot +0x140 of the order interface (entity_iface_803145bc.h). */
#include "match/ctx.h"

typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct { char p0[0x239]; Bits flags239; } Character;
typedef struct { char p0[0x3d8]; Character *x3d8; } Object;

void fn_8014e0f4(Object *o, Character *c, u8 kind) {
    c->flags239.b7 = 0;
    if (kind == 6) o->x3d8 = c;
}
