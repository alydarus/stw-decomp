/* Order_PrayAtShrine_ResetState @ 800392e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80312458. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    struct Character *owner;
} Object_800392e4;

void Order_PrayAtShrine_ResetState(Object_800392e4 *p) {
    p->owner = 0;
}
