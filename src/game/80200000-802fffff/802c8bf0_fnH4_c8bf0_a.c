/* fnH4_c8bf0_a @ 802c8bf0  EXACT GC/2.7 -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off (worker H4) */
/* fwrite (MSL direct_io.c: __fwrite (802c88e4) inside the critical region 2). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void __begin_critical_region(s32 a);
void __end_critical_region(s32 a);
s32 __fwrite(void *a, s32 b, s32 c, void *d);
s32 fwrite(void *a, s32 b, s32 c, void *d) {
    s32 r;
    __begin_critical_region(2);
    r = __fwrite(a, b, c, d);
    __end_critical_region(2);
    return r;
}
