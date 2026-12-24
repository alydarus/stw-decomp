/* Hints_SetBossSituation @ 802556a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802556a0 {
    char p0[0x753];
    u8 x753;
    char p754[0x22];
    u16 x776;
} S802556a0;
void Hints_SetBossSituation(S802556a0 *arg0, u8 arg1) {
    if ((arg1 != 0) && !(((u8) arg0->x753 >> 5U) & 1)) {
        arg0->x776 = (u16) (arg0->x776 + 1);
    }
    arg0->x753 = (u8) ((arg0->x753 & ~0x20) | ((arg1 << 5) & 0x20));
}
