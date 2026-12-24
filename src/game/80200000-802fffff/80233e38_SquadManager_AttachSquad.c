/* SquadManager_AttachSquad @ 80233e38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803A8674[];
M2C_UNK SquadList_FindOrAdd(M2C_UNK, s32, s32 *);

void SquadManager_AttachSquad(char *arg0, s32 arg1) {
    s32 sp8;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    SquadList_FindOrAdd(((s32)D_803A8674), M2C_FIELD(arg0, s32 *, 0x2C), &sp8);
    M2C_FIELD(arg0, char **, 0x30) = (char *) (*(s32 *)D_803A8674 + (sp8 << 5));
    M2C_FIELD(M2C_FIELD(arg0, char **, 0x30), char **, 0x1C) = arg0;
}
