/* Ent_FORCE_PATHFIND_OnCharacterCross @ 8022711c  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/character.h"
#include "include/shared/combat_manager.h"
void Finish__4PathFv(PathBody *);
void SteeringHelper_force_pathfind(struct SteeringHelper *, void *detectors);

/* character went in (or out) through the area: from then on it goes by the path finder */
void Ent_FORCE_PATHFIND_OnCharacterCross(char *self, Character *character, u8 inside) {
    CombatManager *manager;
    if (character != NULL) {
        if (inside == 0) {
            character->flags23a.b2 = 0;
            return;
        }
        character->flags23a.b2 = 1;
        Finish__4PathFv(&character->path);
        manager = character->combat_mgr;
        if (manager != NULL) {
            SteeringHelper_force_pathfind(manager->steering, &self[0x44]);
        }
    }
}
