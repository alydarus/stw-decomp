/* FUN_80235e24 @ 80235e24 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall via N1/vt.h VO; bool param for != compare; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006a218 indexes the entity table by id. Slot +0xb0 returns a
   Character (80232e48). 80235f1c writes 3 to the battle mode at
   Character+0x34c (BM_INVINCIBLE, mode at Health+0x3c, health_generated.h). */
#include "match/N1/vt.h"

struct Action {
    char pad[0x14];
    int entityId;
};

struct Character {
    char pad[0x34c];
    int battle_mode;
};

extern char D_8035B330[];
extern "C" void Entity_trigger_self(char *);
extern "C" void Entity_set_enabled(char *, bool);
extern "C" VO *EntityManager_get_entity_mapped(char *, int);

void fn_80235e24(char *entityData)
{
    Action *action = reinterpret_cast<Action *>(entityData);
    VO *entity = EntityManager_get_entity_mapped(D_8035B330, action->entityId);
    if (entity) {
        Character *character = reinterpret_cast<Character *>(entity->s42());
        if (character) {
            Entity_set_enabled(entityData, character->battle_mode != 3);
            Entity_trigger_self(entityData);
        }
    }
}
