/* fnH4_ca1ec_a @ 802ca1ec  EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off (worker H4) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_800054f4(char *p, s32 d, u32 n);
s32 fn_802ca1ec(char *s, s32 dummy, u32 arg) {
    u32 base = *(u32 *)(s + 8);
    u32 n = *(u32 *)(s + 4);
    u32 amt = n - base;
    if (base + arg <= n) {
        amt = arg;
    }
    fn_800054f4(*(char **)s + base, dummy, amt);
    *(u32 *)(s + 8) += amt;
    return 1;
}
