/* FUN_80208cac @ 80208cac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80208cac {
    char p0[0x8];
    char *x8;
} S80208cac;
M2C_UNK fn_80208cd8(void *);

void fn_80208cac(S80208cac *arg0, s32 arg1) {
    fn_80208cd8(arg0->x8 + (arg1 * 0x1308));
}
