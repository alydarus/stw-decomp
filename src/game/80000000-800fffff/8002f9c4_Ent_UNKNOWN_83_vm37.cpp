/* 8002f9c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ResetState__15Ent_ACT_JUMP_TOFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Actor;
struct EntityManager;
/* vtable 80313df4 */
struct Order_80313df4 {
    char p0[0x54];
    u8 jumped;
    int entityId;
    Actor *entity;
};
extern EntityManager D_8035b330;
extern "C" Actor *EntityManager_get_entity_mapped(EntityManager *, int);     /* finds an entity by its number */
extern "C" void ResetState__15Ent_ACT_JUMP_TOFv(Order_80313df4 *o) {
    o->entity = EntityManager_get_entity_mapped(&D_8035b330, o->entityId);
    o->jumped = 0;
}
