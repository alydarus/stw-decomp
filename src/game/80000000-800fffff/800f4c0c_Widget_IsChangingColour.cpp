/* Widget_IsChangingColour @ 800f4c0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323060 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x60]; u32 x60, x64, x68, x6c; } Object;

extern "C" bool Widget_IsChangingColour(Object *o) {
    return (o->x60 | o->x64 | o->x68 | o->x6c) != 0;
}
