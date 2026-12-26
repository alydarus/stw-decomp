/* Widget_IsMoving @ 800f4bec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323054 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x14]; u32 step_x, step_y, step_z; } Object;

extern "C" bool IsMoving__6WidgetFv(Object *o) {
    return (o->step_x | o->step_y | o->step_z) != 0;
}
