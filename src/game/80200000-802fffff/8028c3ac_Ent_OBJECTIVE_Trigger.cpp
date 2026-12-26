/* 8028c3ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__13Ent_OBJECTIVEFv */
//CPP
#include "match/ctx.h"
struct EntityInterface;

typedef unsigned char u8;
struct Entity;
extern "C" {
u8 Entity_is_enabled_with_parents(Entity *);
void Entity_set_enabled(Entity *, int on);
void Entity_trigger_target_with_sender(Entity *, Entity *from);
}
struct Entity {
    char p0[0x14];
};
struct Player { char p0[0x2e9]; u8 x2e9; };
struct Character { char p0[0xbc]; Player *player; };
extern Character *sda_m7708;
extern "C" void PlayerProgress_AddSecret(Player *);    /* counts x2e9 up */
extern "C" void SoundSystem_Play2D(int sound);
struct Ent_OBJECTIVE : Entity {    /* vtable 0x8033FC90, entity type 66 */
    char p14[0x1c];
    u8 state;
    u8 x31;
    u8 triggersNeeded;    /* 0: the first one is enough */
    u8 triggers;
    u8 x34;
    void Trigger(EntityInterface *);
    void Deactivate();    /* 0x8028cc0c */
};
void Ent_OBJECTIVE::Trigger(EntityInterface *) {
    if (!Entity_is_enabled_with_parents(this)) {
        Entity_set_enabled(this, 1);
    } else if (state == 0) {
        if (x34 == 1) PlayerProgress_AddSecret(sda_m7708->player);
        if (triggersNeeded && ++triggers != triggersNeeded) return;
        SoundSystem_Play2D(0x5e);
        state = 1;
        Deactivate();
        Entity_trigger_target_with_sender(this, this);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, sizeof(Entity) == sizeof(Shared_Entity));
SAME_LAYOUT(Character, AT(Character, player, Shared_Character, progress));
