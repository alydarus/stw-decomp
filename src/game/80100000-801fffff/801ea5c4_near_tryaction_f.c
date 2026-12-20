/* near_tryaction_f @ 801ea5c4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
void fn_8001e6c4(char *);
u32 fn_8001e6fc(s32, char *);
void fn_801ec4f4(u32, s32, s32, f32);
void fn_801ea5c4(char *p, s32 a, f32 x) {
    u32 r;
    fn_8001e6c4(p);
    r = fn_8001e6fc(0x10, p);
    if (r != 0) fn_801ec4f4(r, *(s32 *)(p + 0x80), a, x);
}
