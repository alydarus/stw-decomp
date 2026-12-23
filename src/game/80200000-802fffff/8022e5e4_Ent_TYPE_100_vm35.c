/* Ent_INANIMATE_OBJECT_vm35 @ 8022e5e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022e5e4 {
    char p0[0x34];
    u32 x34;
} S8022e5e4;
s32 Entity_set_enabled(M2C_UNK, s32);
char *fn_8022e5e4(S8022e5e4 *arg0, char *arg1) {
    arg0->x34 = (u32) M2C_FIELD(arg1, u8 *, 0);
    arg0->x34 = (u32) (arg0->x34 | (M2C_FIELD(arg1, u8 *, 1) << 8));
    arg0->x34 = (u32) (arg0->x34 | (M2C_FIELD(arg1, u8 *, 2) << 0x10));
    arg0->x34 = (u32) (arg0->x34 | (M2C_FIELD(arg1, u8 *, 3) << 0x18));
    if ((u32) arg0->x34 == 0) {
        Entity_set_enabled((s32) arg0, 0);
    }
    return arg1 + 4;
}
