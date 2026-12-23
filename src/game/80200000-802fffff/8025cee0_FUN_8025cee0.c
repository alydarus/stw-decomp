/* FUN_8025cee0 @ 8025cee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8025cee0 {
    char p0[0x3c];
    s8 x3c;
    char p3d[0x3f1];
    s8 x42e;
} S8025cee0;
M2C_UNK fn_800668a0(void *);

void fn_8025cee0(S8025cee0 *arg0, u8 arg1) {
    if (arg1 != 0) {
        fn_800668a0(arg0);
        arg0->x42e = 0;
        return;
    }
    arg0->x3c = 1;
}
