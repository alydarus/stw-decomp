/* fnH4_c8bf0_a @ 802c8bf0  EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off (worker H4) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_802c88b8(s32 a);
void fn_802c88b4(s32 a);
s32 fn_802c88e4(void *a, s32 b, s32 c, s32 d);
s32 fn_802c8bf0(void *a, s32 b, s32 c, s32 d) {
    s32 r;
    fn_802c88b8(2);
    r = fn_802c88e4(a, b, c, d);
    fn_802c88b4(2);
    return r;
}
