/* tryaction_8014e9a8 @ 8014e9a8  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
void fn_8001e6c4(char *, s32 a1);
u32 fn_8001e6fc(s32, char *);

void fn_8014e9a8(char *p, s32 a1) {
    fn_8001e6c4(p, a1);
    { u32 r = fn_8001e6fc(0x18, p); if (r != 0) fn_8014ee18(r, *(s32 *)(p + 0x80), a1); }
}
