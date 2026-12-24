/* Widget_IsMoving @ 800f4bec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323054 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x14]; u32 x14, x18, x1c; } Object;

extern "C" bool Widget_IsMoving(Object *o) {
    return (o->x14 | o->x18 | o->x1c) != 0;
}
