/* FUN_801bf2bc @ 801bf2bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_803A871C[];
extern char D_803CA774[];
M2C_UNK fn_80066f40(M2C_UNK, s32, M2C_UNK);
M2C_UNK fn_80146978(M2C_UNK, M2C_UNK);

void fn_801bf2bc(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        fn_80066f40(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x28), 0);
        return;
    }
    fn_80146978(((s32)D_803A871C), ((s32)D_803CA774));
}
