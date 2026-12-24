/* FUN_801f6ee8 @ 801f6ee8  EXACT GC/2.7 -O4,s (passthru [(0, 1)]) - worker B */
#include "match/ctx.h"
void fn_80268d78(void *);

s8 *fn_801f6ee8(s8 *arg0, s16 arg1) {
    if (arg0 != NULL) {
        *arg0 = 0;
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
