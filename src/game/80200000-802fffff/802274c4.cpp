/* 802274c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8026c364 passes the threshold, two booleans and an entity ID to 8022748c.
   In 802274c4, +20 and +24 bracket a crossing of Character::health.hp
   (character_generated.h +310, health_generated.h +a). +28 selects the direction,
   +2c feeds 8006a218 and +30 controls removal from the active list via 800668a0.
   80066f40 uses +4 as the entity index to trigger. Character +233 bit 7
   is the high bit of flags233 in character_generated.h.
   GC 802274f0..500 calls slot +b0 on the lookup result without a null check. */
//CPP
#include "match/ctx.h"

struct Character {
    char base[0x233];
    u8 flags233High : 1;
    u8 : 7;
    char pad[0x31a - 0x234];
    s16 hp;
};

struct Entity {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual Character *v42();
};

struct Entity_80339F80 {
    char vtable[4];
    u16 triggerId;
    char base[0x20 - 6];
    int threshold;
    int previousHp;
    u8 below;
    int entityId;
    u8 removeOnTrigger;
};

extern "C" char D_8035b330[];
extern "C" u8 Entity_is_enabled(Entity_80339F80 *);
extern "C" Entity *EntityManager_get_entity_mapped(void *, int);
extern "C" void EntityManager_trigger(void *, int, Entity_80339F80 *);
extern "C" void Entity_remove_from_update_list(Entity_80339F80 *);

extern "C" void fn_802274c4(Entity_80339F80 *entity) {
    if (Entity_is_enabled(entity)) {
        Character *character = EntityManager_get_entity_mapped(D_8035b330, entity->entityId)->v42();
        if (character && !character->flags233High) {
            int hp = character->hp;
            if (entity->below) {
                if (hp < entity->threshold && entity->previousHp >= entity->threshold) {
                    EntityManager_trigger(D_8035b330, entity->triggerId, entity);
                    if (entity->removeOnTrigger) Entity_remove_from_update_list(entity);
                }
            } else {
                if (hp > entity->threshold && entity->previousHp <= entity->threshold) {
                    EntityManager_trigger(D_8035b330, entity->triggerId, entity);
                    if (entity->removeOnTrigger) Entity_remove_from_update_list(entity);
                }
            }
            entity->previousHp = hp;
        }
    }
}
