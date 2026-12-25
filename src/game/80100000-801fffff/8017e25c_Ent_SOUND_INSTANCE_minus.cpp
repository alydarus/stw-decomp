/* 8017e25c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func minus__18Ent_SOUND_INSTANCEFP6Entity */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();    /* 0x8003ae8c */
    u16 x4, x6;
    int x8;
    EntityInterface *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858; can be switched on and off */
    EntityInterface *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity();    /* 0x8009a544 */
};
struct Model {
    virtual ~Model();    /* the other virtual functions are left out */
};
struct Ent_SOUND_INSTANCE : UpdateListEntity {    /* vtable 0x8032E180 */
    Model *model;
    u8 x24a : 1, x24b : 1, x24c : 1, x24d : 5;
    virtual ~Ent_SOUND_INSTANCE();
    virtual void minus(int who);
};
extern "C" void Entity_set_enabled(EntityInterface *, int on);    /* enables or disables */
void Ent_SOUND_INSTANCE::minus(int who) {
    Entity_set_enabled(this, 0);
    x24c = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_SOUND_INSTANCE, AT(Ent_SOUND_INSTANCE, prev, Shared_Ent_SOUND_INSTANCE, base.prev) &&
    AT(Ent_SOUND_INSTANCE, next, Shared_Ent_SOUND_INSTANCE, base.next) && AT(Ent_SOUND_INSTANCE, active, Shared_Ent_SOUND_INSTANCE, base.active) &&
    AT(Ent_SOUND_INSTANCE, model, Shared_Ent_SOUND_INSTANCE, controller) && AFTER(Ent_SOUND_INSTANCE, model, Shared_Ent_SOUND_INSTANCE, flags24));
