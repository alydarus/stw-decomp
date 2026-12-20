/* FUN_802a5838 @ 802a5838 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand)  */
#include "match/ctx.h"
extern char D_CC005000[];
void fn_802a5838(void) {
    u16 *p = (u16 *)(D_CC005000 + 54);
    *p = (s16)(*p & 0xFFFF7FFF);
}
