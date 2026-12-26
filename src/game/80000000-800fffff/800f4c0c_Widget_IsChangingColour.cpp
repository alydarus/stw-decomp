/* Widget_IsChangingColour @ 800f4c0c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323060 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x60]; u32 step_red, step_green, step_blue, step_alpha; } Object;

extern "C" bool IsChangingColour__6WidgetFv(Object *o) {
    return (o->step_red | o->step_green | o->step_blue | o->step_alpha) != 0;
}
