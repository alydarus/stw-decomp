/* Widget_IsAnimating @ 800f4c34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323050 and 7 other tables. */
#include "match/ctx.h"

typedef struct { char p0[0x14]; u32 step_x, step_y, step_z; char p20[0x18]; u32 step_width, step_height, step_turn;    /* added each frame, 800f47d4 */ } Object;

extern "C" bool IsAnimating__6WidgetFv(Object *o) {
    return (o->step_width | o->step_height | o->step_turn | o->step_x | o->step_y | o->step_z) != 0;
}
