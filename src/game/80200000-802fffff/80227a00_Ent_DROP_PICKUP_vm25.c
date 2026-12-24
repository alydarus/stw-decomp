/* Ent_TYPE_53_vm25 @ 80227a00  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80227a00 {
    char p0[0x14];
    u8 x14;
    char p15[0x7];
    s32 x1c;
    u8 x20;
} S80227a00;
extern char D_8038CA98[];
M2C_UNK AllianceGroups_SetLimit(M2C_UNK, u8, s32);

void fn_80227a00(S80227a00 *arg0) {
    arg0->x1c = (s32) (arg0->x1c - 1);
    if ((u8) arg0->x20 != 0) {
        AllianceGroups_SetLimit(((s32)D_8038CA98), arg0->x14, arg0->x1c);
    }
}
