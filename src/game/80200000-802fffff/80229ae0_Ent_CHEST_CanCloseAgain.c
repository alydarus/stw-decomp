/* Ent_CHEST_CanCloseAgain @ 80229ae0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80229ae0 {
    char p0[0xb0];
    s32 xb0;
} S80229ae0;
s32 Ent_CHEST_CanCloseAgain(S80229ae0 *arg0) {
    return arg0->xb0 == 8;
}
