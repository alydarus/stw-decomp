/* Level_IsKept @ 8007490c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031752c. */
#include "match/ctx.h"

typedef struct {
    char p0[0x230];
    u8 kept;
} Object_8007490c;

u8 IsKept__5LevelFv(Object_8007490c *p) {
    return p->kept;
}
