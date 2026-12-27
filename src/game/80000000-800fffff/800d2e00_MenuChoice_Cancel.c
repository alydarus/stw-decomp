/* MenuChoice_Cancel @ 800d2e00  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031c2ec. */
#include "match/ctx.h"

typedef struct {
    u8 x0;
} Object_x30_800d2e00;
typedef struct {
    char p0[0x30];
    Object_x30_800d2e00 *value;
    u8 old_value;
} Object_800d2e00;

void Cancel__10MenuChoiceFv(Object_800d2e00 *p) {
    p->value->x0 = p->old_value;
}
