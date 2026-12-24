/* Ent_KILLZONE_OnCharacterCross @ 801d3770  EXACT GC/2.7 -O4,s (fixptr-s32) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* names from 801d330c (Ent_KILLZONE.alliance_group) and character_generated.h; D_8038CA98 is the alliance table */
typedef struct { char p0[0x54]; s32 alliance_group; } Ent_KILLZONE;
typedef struct { char p0[0x232]; u8 alliance_group; } Character;
extern s32 D_8038CA98[];
u8 Entity_is_enabled(Ent_KILLZONE *);
void Ent_KILLZONE_add_target(Ent_KILLZONE *, Character *);
void Ent_KILLZONE_remove_target(Ent_KILLZONE *, Character *, s32);

void Ent_KILLZONE_OnCharacterCross(Ent_KILLZONE *killzone, Character *c, u8 enter) {
    if ((Entity_is_enabled(killzone) != 0) && ((1 << c->alliance_group) & D_8038CA98[(u8)killzone->alliance_group])) {
        if (enter != 0) {
            Ent_KILLZONE_add_target(killzone, c);
            return;
        }
        Ent_KILLZONE_remove_target(killzone, c, 0);
    }
}
