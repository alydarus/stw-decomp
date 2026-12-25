/* Trigger__16Ent_CONVERSATIONFP6Entity @ 801d1ef8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func v18__15Entity_803306D8FP6Entity; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80066f40 dispatches the trigger to the entity at slot +0x18.
   Class: the loader switch of 80067ad0 sends entity type 182 to 80270a04, which builds this class (vtable 803306d8);
   the Xbox build names type 182 ET_CONVERSATION.
   Trigger: slot +0x18 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
/* the virtual functions are named after their table slots */
struct EntityInterface : EntityBase {
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();
#include "include/shared/entity_interface_slots.h"
    u16 id, x6;
    void *x8;
    EntityInterface *parent;
    u16 x10;
    Bits flags12;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    int x14, x18;
    u8 x1c;
};
struct VoiceOver : UpdateListEntity {    /* vtable 0x803307F8; the same class as in 0x801d1590 */
    u32 next;    /* number of the entity that goes on after it, or 0 */
};
/* goes through a chain of voice-overs; first starts the chain, current advances and last is triggered at the end */
struct Ent_CONVERSATION : EntityInterface {
    int first;
    u32 last;       /* triggered at the end of the chain, or 0xffffffff */
    u32 current;
    virtual void Trigger(EntityInterface *by);
    virtual void OnMasterEnable();              /* +1c 801d2030 */
    virtual void OnMasterDisable();             /* +20 801d2098 */
    virtual void OnEnable(int);                 /* +24 801d2100 */
    virtual void OnDisable(int);                /* +28 801d2168 */
    virtual ~Ent_CONVERSATION();                /* +7c 801d1e68 */
    virtual void ResetState();                  /* +94 801d21d0 */
};
struct EntityManager;
extern "C" EntityManager D_8035b330;
extern "C" u8 Entity_is_enabled_with_parents(EntityInterface *);              /* is it switched on */
extern "C" void Entity_set_enabled(EntityInterface *, int on);    /* switches it on or off */
extern "C" void EntityManager_trigger(EntityManager *, int id, EntityInterface *by);    /* triggers the entity with that id */
void Ent_CONVERSATION::Trigger(EntityInterface *by) {
    if (by && by->IsVoiceOver()) {
        VoiceOver *voice = (VoiceOver *)by;
        if (voice->next == voice->id && voice->next == x6) {
            Entity_set_enabled(this, 0);
            if (last != 0xffffffff) EntityManager_trigger(&D_8035b330, last, this);
        } else if (current != voice->next) {
            if (voice->next != 0) {
                current = voice->next;
                EntityManager_trigger(&D_8035b330, voice->next, this);
                Entity_set_enabled(this, 1);
            } else {
                Entity_set_enabled(this, 0);
            }
        } else {
            current = 0xffffffff;
        }
    } else if (!Entity_is_enabled_with_parents(this)) {
        current = first;
        EntityManager_trigger(&D_8035b330, first, this);
        Entity_set_enabled(this, 1);
    } else {
        Entity_set_enabled(this, 0);
    }
}
