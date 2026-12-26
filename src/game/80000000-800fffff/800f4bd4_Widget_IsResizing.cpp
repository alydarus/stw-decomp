/* Widget_IsResizing @ 800f4bd4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323058 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x38]; u32 step_width, step_height; } Object;

extern "C" bool IsResizing__6WidgetFv(Object *o) {
    return (o->step_width | o->step_height) != 0;
}
