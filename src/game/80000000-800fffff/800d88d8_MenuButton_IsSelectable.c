/* MenuButton_IsSelectable @ 800d88d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031c384. */
#include "match/ctx.h"

typedef struct {
    char p0[0x14];
    u8 selectable;
} Object_800d88d8;

u8 IsSelectable__10MenuButtonFv(Object_800d88d8 *p) {
    return p->selectable;
}
