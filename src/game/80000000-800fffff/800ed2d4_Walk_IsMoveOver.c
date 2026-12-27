/* Walk_IsMoveOver @ 800ed2d4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
#include "include/shared/character.h"
unsigned char Walk_IsMoveOver(void *a, Character *s) { return s->activity.data.flags.half.f2 != 0; }
