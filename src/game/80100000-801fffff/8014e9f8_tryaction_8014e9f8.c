/* tryaction_8014e9f8 @ 8014e9f8  EXACT GC/2.7 -O4,s (e6-fam) - worker B */
#include "match/ctx.h"
void fn_8001e6c4(char *, s32 a1, s32 a2);
u32 fn_8001e6fc(s32, char *);

void fn_8014e9f8(char *p, s32 a1, s32 a2) {
    fn_8001e6c4(p, a1, a2);
    { u32 r = fn_8001e6fc(0x4C, p); if (r != 0) fn_8014f238(r, *(s32 *)(p + 0x80), a1, a2); }
}
