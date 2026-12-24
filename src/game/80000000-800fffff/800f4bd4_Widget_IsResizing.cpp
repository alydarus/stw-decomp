/* Widget_IsResizing @ 800f4bd4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323058 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x38]; u32 x38, x3c; } Object;

extern "C" bool Widget_IsResizing(Object *o) {
    return (o->x38 | o->x3c) != 0;
}
