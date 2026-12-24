/* Ent_SET_CONTROL_dtor @ 80272250  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033F3DC[];
extern char D_80316CF0[];
M2C_UNK EntityIdSpan_Clear(char *);
M2C_UNK Memory_Free(char *);

char *Ent_SET_CONTROL_dtor(char *arg0, s16 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0) = ((s32)D_8033F3DC);
        if ((arg0 + 0x18) != 0) {
            EntityIdSpan_Clear(arg0 + 0x18);
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80316CF0);
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
