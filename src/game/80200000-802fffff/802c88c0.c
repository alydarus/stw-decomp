/* 802c88c0 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c88c0 */
#include "match/ctx.h"
extern unsigned char __lower_map[];
int fn_802c88c0(int c) {
    if (c == -1) return -1;
    return __lower_map[(unsigned char)c];
}
