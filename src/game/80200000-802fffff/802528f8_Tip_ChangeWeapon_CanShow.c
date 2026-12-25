/* Tip_ChangeWeapon_CanShow @ 802528f8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xc of the class table 8033da80. */
#include "match/ctx.h"
/* a hint that is never shown on its own: both ways answer no */
typedef struct { char p0[0x1c]; u8 shown; } Tip;
int CanShow__16Tip_ChangeWeaponFv(Tip *hint) {
    if (hint->shown) return 0;
    return 0;
}
