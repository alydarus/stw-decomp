/* fn_800310cc @ 800310cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313aa4. */
#include "include/shared/character.h"
typedef struct { char p0[0x20]; Character *owner; } Order;

void fn_800310cc(Order *o) {
    Character *c = o->owner;
    if (c) {
        c->walk_activity = 0xd3;
        c->walk_state = 0;
    }
}
