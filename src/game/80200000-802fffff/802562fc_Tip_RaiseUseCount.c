/* Tip_RaiseUseCount @ 802562fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802562fc {
    char p0[0x10];
    s32 x10;
} S802562fc;
extern char D_80449338[];
void Tip_RaiseUseCount(S802562fc *arg0, u32 arg1) {
    s32 temp_r5;

    temp_r5 = arg0->x10 * 4;
    if ((u32) (*(u32 *)((temp_r5 + ((s32)D_80449338)))) < arg1) {
        (*(u32 *)((temp_r5 + ((s32)D_80449338)))) = arg1;
    }
}
