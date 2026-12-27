/* MenuSlider_Cancel @ 800d2184  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031c324. */
#include "match/ctx.h"

typedef struct {
    u8 x0;
} Object_x24_800d2184;
typedef struct {
    char p0[0x24];
    Object_x24_800d2184 *value;
    char p28[0x2];
    u8 old_value;
} Object_800d2184;

void Cancel__10MenuSliderFv(Object_800d2184 *p) {
    p->value->x0 = p->old_value;
}
