/* FUN_80235e24 @ 80235e24 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall via N1/vt.h VO; bool param for != compare; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8006a218 indexes the entity table by id. Slot +0xb0 returns a
   Character (80232e48). 80235f1c writes 3 to the health state at
   Character+0x34c (character_hit_800468e0.h). */
#include "match/N1/vt.h"

struct Action {
    char pad[0x14];
    int entityId;
};

struct Character {
    char pad[0x34c];
    int healthState;
};

extern char D_8035B330[];
void fn_800666ac(char *);
void fn_80066724(char *, bool);
VO *fn_8006a218(char *, int);

void fn_80235e24(char *entityData)
{
    Action *action = reinterpret_cast<Action *>(entityData);
    VO *entity = fn_8006a218(D_8035B330, action->entityId);
    if (entity) {
        Character *character = reinterpret_cast<Character *>(entity->s42());
        if (character) {
            fn_80066724(entityData, character->healthState != 3);
            fn_800666ac(entityData);
        }
    }
}
