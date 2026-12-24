/* SpriteBlock_GetAngles @ 800ffabc  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* the angle of the first sprite of this slot; layout in match/sprite_block.h */
#include "match/sprite_block.h"

extern "C" u8 *SpriteBlock_GetAngles(SpriteSlot *slot) { return SpriteAngles(slot) + slot->first; }
