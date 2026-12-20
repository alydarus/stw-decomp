/* 802c93d0 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c93d0 */
#include "match/ctx.h"
void fn_x(int);
int fn_y(int, int, int);
void fn_z(int);
int fn_802c93d0(int a, int b, int c) {
    int r;
    fn_x(2);
    r = fn_y(a, b, c);
    fn_z(2);
    return r;
}
