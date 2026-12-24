/* SpriteBlock_GetUvs @ 800ffae4  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* the uv rectangle of the first sprite of this slot; layout in match/sprite_block.h */
#include "match/sprite_block.h"

extern "C" SpriteUv *SpriteBlock_GetUvs(SpriteSlot *slot) { return SpriteUvs(slot) + slot->first; }
