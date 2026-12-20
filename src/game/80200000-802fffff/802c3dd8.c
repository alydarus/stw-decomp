/* 802c3dd8 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c3dd8 */
#include "match/ctx.h"
void *fn_a(void *, unsigned);
void *fn_b(void *, unsigned);
void *fn_802c3dd8(void *p, unsigned size) {
    if (size == 0) return 0;
    if (size > 0xFFFFFFCF) return 0;
    if (size <= 0x44) return fn_a(p, size);
    return fn_b(p, size);
}
