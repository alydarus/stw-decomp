/* Ent_ACT_TOGGLE_INVINCIBILITY_Start @ 80235dac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/battle_stats.h"
/* the entity of a character: 0x74 1 VIP, 2 invincible (these two tests), 0x80 what 80269c4c calls its group, with the character type at +0x1c */
typedef struct CharacterEntity {
    char p0[0x74];
    int special_mode;
    char p78[8];
    struct CharacterGroup { char p0[0x1c]; int char_type; } *group;
} CharacterEntity;
typedef struct Toggle { char p0[0x14]; int character_id; } Toggle;
extern char D_8035B330[];    /* entity manager */
extern BattleStats D_803C2E54[];
void Entity_set_enabled(Toggle *, int);
CharacterEntity *EntityManager_get_entity_raw(void *, int);

/* starts switched on when the character has the mode already */
void Start__28Ent_ACT_TOGGLE_INVINCIBILITYFv(Toggle *self) {
    CharacterEntity *character = EntityManager_get_entity_raw(D_8035B330, self->character_id);
    int on = 1;
    const u8 *default_mode = &D_803C2E54[character->group->char_type].default_battle_mode;
    if (*default_mode != 3 && character->special_mode != 2) {
        on = 0;
    }
    Entity_set_enabled(self, on);
}
