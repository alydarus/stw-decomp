/* Order_Death_ResetState @ 80206204  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
void Order_Death_ResetState(char *arg0) {
    ((BF8 *)((char *)(arg0) + 0x54))->b1 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b2 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b3 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b5 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b4 = 0;
    ((BF8 *)((char *)(arg0) + 0x54))->b6 = 0;
}
