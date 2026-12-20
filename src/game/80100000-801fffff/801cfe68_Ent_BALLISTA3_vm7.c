/* Ent_TYPE_59_vm7 @ 801cfe68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
u8 fn_80066434();

void fn_801cfe68(char *arg0) {
    if (fn_80066434() != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (*(s32 *)(D_8035B330 + 68));
    }
}
