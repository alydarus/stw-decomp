/* 802c2370 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c2370 */
#include "match/ctx.h"
unsigned char FUN_802c1dd0(int);
int fn_c(void);
unsigned char fn_d(int, int, int *, int);
int fn_802c2370(int a, int b, int *p) {
    int tmp;
    unsigned char r;
    if (FUN_802c1dd0(a) == 0) return 1;
    if (fn_c() == 0) return 1;
    tmp = *p;
    r = fn_d(0xd1, 0, &tmp, b);
    *p = tmp;
    switch (r) {
    case 0: return 0;
    case 2: return 2;
    }
    return 1;
}
