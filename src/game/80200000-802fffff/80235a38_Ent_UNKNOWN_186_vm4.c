/* Ent_ACT_TOGGLE_VIP_vm4 @ 80235a38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_803C2E54[];
M2C_UNK Entity_set_enabled(char *, M2C_UNK);
char *EntityManager_get_entity_raw(M2C_UNK, s32);

void fn_80235a38(char *arg0) {
    M2C_UNK var_r4;
    char *temp_r3;

    temp_r3 = EntityManager_get_entity_raw(((s32)D_8035B330), M2C_FIELD(arg0, s32 *, 0x14));
    var_r4 = 1;
    if (((u8) M2C_FIELD(((M2C_FIELD(M2C_FIELD(temp_r3, char **, 0x80), s32 *, 0x1C) * 0x84) + ((s32)D_803C2E54)), u8 *, 0x65) != 8) && ((s32) M2C_FIELD(temp_r3, s32 *, 0x74) != 1)) {
        var_r4 = 0;
    }
    Entity_set_enabled(arg0, var_r4);
}
