/* 8022b0bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__16Ent_DESTRUCTABLEFP6Entity */
//CPP
#include "match/ctx.h"
#include "include/shared/ent_destructable_class.h"

struct EntityManager {
    char p0[0xc];
    EntityInterface **entity;
    u32 count;
};
extern "C" {
extern EntityManager D_8035b330;
u8 Entity_is_enabled(EntityInterface *);       /* it and its parents are enabled */
void Entity_set_enabled(EntityInterface *, int on);      /* Entity_set_enabled */
void EntityManager_trigger(EntityManager *, int id, EntityInterface *by);     /* triggers an entity */
void Entity_add_to_update_list(EntityInterface *);     /* adds it to the list of active ones */
}
/* the function 0x8022ae44, expanded here */
inline void Ent_DESTRUCTABLE::Destroy(Character *by) {
    health() = 0;
    time = 0.0f;
    Entity_set_enabled(this, 0);
    if (break_delay != 0.0f) EntityManager_trigger(&D_8035b330, break_target, this);
    if (!by) break_delay = 0.2f;
    Entity_add_to_update_list(this);
    Think();
}
void Ent_DESTRUCTABLE::Trigger(EntityInterface *by) {
    if (Entity_is_enabled(this) && health()) {
        Character *c = by ? (Character *)by->GetCharacter() : 0;
        breaker = c;
        Destroy(c);
    }
}
