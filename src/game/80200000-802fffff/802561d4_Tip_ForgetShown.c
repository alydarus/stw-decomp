/* Tip_ForgetShown @ 802561d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802561d4 {
    char p0[0x10];
    s32 x10;
    char p14[0x8];
    s8 x1c;
} S802561d4;
extern char D_80449338[];
void Tip_ForgetShown(S802561d4 *arg0) {
    arg0->x1c = 0;
    (*(s32 *)(((arg0->x10 * 4) + ((s32)D_80449338)))) = 0;
}
