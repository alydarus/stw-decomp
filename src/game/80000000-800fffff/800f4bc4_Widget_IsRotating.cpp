/* Widget_IsRotating @ 800f4bc4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032305c and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x40]; u32 step_turn; } Object;

extern "C" bool IsRotating__6WidgetFv(Object *o) {
    return o->step_turn != 0;
}
