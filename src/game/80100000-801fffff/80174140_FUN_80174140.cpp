/* 80174140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EnabledChanged__15AnimSoundEntityFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Actor;
struct Entity {
    TEN(a) TEN(b) TEN(c) TEN(d)
    virtual void e0();
    virtual void e1();
    virtual Actor *GetActor();    /* vtable slot 0xb0 */
};
struct AnimSoundEntity {    /* vtable 0x8032BB00 */
    char p0[0x20];
    Actor *actor;
    Bits flags;
    int actorId;
    void FindActor();
    void EnabledChanged();
};
extern char D_8035b330[];    /* the entity manager */
extern "C" Entity *EntityManager_get_entity_mapped(void *manager, int id);    /* finds an entity */
extern "C" u8 Entity_is_enabled_with_parents(AnimSoundEntity *);      /* is the entity switched on */
extern "C" void Entity_add_to_update_list(AnimSoundEntity *);    /* puts the entity into the list of active ones */
extern "C" void Entity_remove_from_update_list(AnimSoundEntity *);    /* takes it out of the list */
extern "C" void Announcer_disable(void);
inline void AnimSoundEntity::FindActor() {
    if (!flags.b5) actor = EntityManager_get_entity_mapped(D_8035b330, actorId)->GetActor();
}
void AnimSoundEntity::EnabledChanged() {
    if (Entity_is_enabled_with_parents(this)) {
        FindActor();
        Entity_add_to_update_list(this);
        if (flags.b4) Announcer_disable();
    } else {
        actor = 0;
        Entity_remove_from_update_list(this);
    }
}
