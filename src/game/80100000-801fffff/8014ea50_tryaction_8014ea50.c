/* tryaction_8014ea50 @ 8014ea50  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
void fn_8001e6c4(char *, s32 a1, s32 a2, s32 a3, s32 a4);
u32 fn_8001e6fc(s32, char *);

void fn_8014ea50(char *p, s32 a1, s32 a2, s32 a3, s32 a4) {
    fn_8001e6c4(p, a1, a2, a3, a4);
    { u32 r = fn_8001e6fc(0x1C, p); if (r != 0) fn_801517d8(r, *(s32 *)(p + 0x80), a1, a2, a3, a4); }
}
