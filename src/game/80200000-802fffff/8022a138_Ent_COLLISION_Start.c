/* Start__13Ent_COLLISIONFv @ 8022a138  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a138 {
    char p0[0x14];
    u8 start_enabled;
    u8 enabled;    /* passed to Entity_set_enabled (80066724) */
    char p16[2];
    s32 group;
} S8022a138;
extern char sda13_m70d8;
M2C_UNK Entity_set_enabled(S8022a138 *, int);    /* Entity_set_enabled */
M2C_UNK CollisionGroups_Disable(void *, s32);
M2C_UNK CollisionGroups_Enable(void *, s32);
void Start__13Ent_COLLISIONFv(S8022a138 *self) {
    if (self->start_enabled != 0) {
        CollisionGroups_Enable((&sda13_m70d8), self->group);
    } else {
        CollisionGroups_Disable((&sda13_m70d8), self->group);
    }
    self->enabled = self->start_enabled;
    Entity_set_enabled(self, self->enabled);
}
