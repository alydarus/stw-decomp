/* Walk_IsMoveOver @ 800ed2d4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
/* Name: returns flag f2 of the running activity (the move is over, docs/systems/activities.md); stands among the Walk functions, called
   with the Walk object. */
#include "include/shared/character.h"
unsigned char Walk_IsMoveOver(void *a, Character *s) { return s->activity.data.flags.half.f2 != 0; }
