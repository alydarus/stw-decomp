/* FUN_80056358 @ 80056358  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/w6_types.h"
u8 fn_8005670c(struct PlayerProgress *);
M2C_UNK fn_80056720(struct PlayerProgress *);

void fn_80056358(Character *arg0) {
    if ((s32) arg0->weapon_kind != 0x3C) {
        if (fn_8005670c(arg0->progress) != 0) {
            fn_80056720(arg0->progress);
        }
        M2C_FIELD(arg0->progress, s32 *, 0x30) = (s32) arg0->weapon_kind;
        arg0->weapon_kind = 0x3C;
    }
}
