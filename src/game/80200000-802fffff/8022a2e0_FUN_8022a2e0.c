/* FUN_8022a2e0 @ 8022a2e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a2e0 {
    char p0[0x18];
    s32 x18;
} S8022a2e0;
extern char sda13_m70d8;

M2C_UNK CollisionGroups_Disable(s32, s32);

void fn_8022a2e0(S8022a2e0 *arg0) {
    CollisionGroups_Disable(((s32)&sda13_m70d8), arg0->x18);
}
