/* SpriteBlock_GetColours @ 800ffa9c  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* the colour of the first sprite of this slot; layout in match/sprite_block.h */
#include "match/sprite_block.h"

extern "C" SpriteColour *SpriteBlock_GetColours(SpriteSlot *slot) { return SpriteColours(slot) + slot->first; }
