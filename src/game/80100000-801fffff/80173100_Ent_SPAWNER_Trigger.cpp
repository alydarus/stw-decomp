/* 80173100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__11Ent_SPAWNERFP15EntityInterface */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct EntityInterface;
struct Ent_SPAWNER {    /* vtable 0x8032BD58 */
    TEN(a) TEN(b) TEN(c) TEN(d) TEN(e) TEN(f) TEN(g)
    virtual void Update();    /* vtable slot 0x120 */
    u16 id, x6;
    char p8[0x1c - 8];
    u8 active;
    char p20[0x5c - 0x20];
    int x5c, x60;
    void Trigger(EntityInterface *);
};
extern "C" u8 Entity_is_enabled(Ent_SPAWNER *);    /* may the entity be triggered */
extern "C" void Entity_add_to_update_list(Ent_SPAWNER *);    /* puts the entity into the list of active ones */
void Ent_SPAWNER::Trigger(EntityInterface *) {
    if (Entity_is_enabled(this)) {
        x5c = 0;
        x60 = 0;
        Entity_add_to_update_list(this);
        Update();
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_SPAWNER, AT(Ent_SPAWNER, id, Shared_Ent_SPAWNER, base.entity.target_id) &&
    AT(Ent_SPAWNER, x6, Shared_Ent_SPAWNER, base.entity.uid) && AT(Ent_SPAWNER, active, Shared_Ent_SPAWNER, base.active) &&
    AT(Ent_SPAWNER, x5c, Shared_Ent_SPAWNER, tries) && AT(Ent_SPAWNER, x60, Shared_Ent_SPAWNER, timer));
