/* FUN_8023f298 @ 8023f298  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8023f298 {
    s8 x0;
    char p1[0x207];
    s32 x208;
} S8023f298;
M2C_UNK fn_8023f36c(void *, const char *);

void fn_8023f298(S8023f298 *arg0, char *arg1, s32 arg2) {
    arg0->x0 = 1;
    arg0->x208 = arg2;
    fn_8023f36c(arg0, arg1);
}
