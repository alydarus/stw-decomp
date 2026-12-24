/* Order_Death_RequestGibsIfAllowed @ 80206860  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
typedef struct S80206860 {
    char p0[0x20];
    void *x20;
    char p24[0x30];
    BF8 x54;
} S80206860;
void Order_Death_RequestGibsIfAllowed(S80206860 *arg0) {
    if (!(((u8) M2C_FIELD(M2C_FIELD(arg0->x20, char **, 0x310), u8 *, 0x77) >> 4U) & 3)) {
        arg0->x54.b5 = 1;
        arg0->x54.b4 = 0;
    }
}
