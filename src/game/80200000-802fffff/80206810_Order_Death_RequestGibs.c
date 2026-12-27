/* Order_Death_RequestGibs @ 80206810  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80206810 {
    char p0[0x20];
    void *owner;
    char p24[0x30];
    BF8 flags54;
} S80206810;
M2C_UNK Character_FinishDeath(void *);

void Order_Death_RequestGibs(S80206810 *arg0) {
    Character_FinishDeath(arg0->owner);
    arg0->flags54.b5 = 1;
    arg0->flags54.b4 = 0;
}
