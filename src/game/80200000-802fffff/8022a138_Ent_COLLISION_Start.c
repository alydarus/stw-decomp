/* Ent_COLLISION_Start @ 8022a138  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a138 {
    char p0[0x14];
    u8 x14;
    u8 enabled;    /* passed to Entity_set_enabled (80066724) */
    char p16[2];
    s32 x18;
} S8022a138;
extern char sda13_m70d8;
M2C_UNK Entity_set_enabled(S8022a138 *, u8);    /* Entity_set_enabled */
M2C_UNK CollisionGroups_Disable(void *, s32);
M2C_UNK CollisionGroups_Enable(void *, s32);
void Ent_COLLISION_Start(S8022a138 *self) {
    if (self->x14 != 0) {
        CollisionGroups_Enable((&sda13_m70d8), self->x18);
    } else {
        CollisionGroups_Disable((&sda13_m70d8), self->x18);
    }
    self->enabled = self->x14;
    Entity_set_enabled(self, self->enabled);
}
