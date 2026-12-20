/* 802c1dec EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c1dec */
#include "match/ctx.h"
int fn_c(void);
unsigned char fn_802c0e38(int, int, int, int);
int fn_802c1dec(int a, int b, int c) {
    unsigned char m = 0;
    unsigned char r;
    if (fn_c() == 0) return 1;
    if (c == 0) m = 0;
    else if (c == 1) m = 1;
    else if (c == 2) m = 2;
    r = fn_802c0e38(0xd4, a, b, m);
    switch (r) {
    case 0: return 0;
    case 2: return 2;
    }
    return 1;
}
