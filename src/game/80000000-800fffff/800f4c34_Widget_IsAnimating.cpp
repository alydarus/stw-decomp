/* Widget_IsAnimating @ 800f4c34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323050 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x14]; u32 x14, x18, x1c; char p20[0x18]; u32 x38, x3c, x40; } Object;

extern "C" bool Widget_IsAnimating(Object *o) {
    return (o->x38 | o->x3c | o->x40 | o->x14 | o->x18 | o->x1c) != 0;
}
