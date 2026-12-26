/* Ent_SQUAD_JOIN_SQUAD_Trigger @ 8023415c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* same family as 80234014; field names are address names, `next` links the list at +0x52c */
struct E { char pad0[0x28]; int members_changed; char pad2c[4]; int *v30; };
struct T { char pad0[0x14]; int v14; int v18; };
extern char D_8035b330[];
extern "C" E *EntityManager_get_entity_mapped(char *, int);
extern "C" void Squad_AddCharacter(int *, Character *, int);
extern "C" void Entity_trigger_target_as_self(T *);
extern "C" void Trigger__20Ent_SQUAD_JOIN_SQUADFP15EntityInterface(T *t) {
    E *a = EntityManager_get_entity_mapped(D_8035b330, t->v14);
    E *b = EntityManager_get_entity_mapped(D_8035b330, t->v18);
    int *target = b->v30;
    Character *n;
    for (n = *(Character **)a->v30; n != 0; n = n->next_in_crowd)
        Squad_AddCharacter(target, n, 0);
    b->members_changed = 1;
    Entity_trigger_target_as_self(t);
}
