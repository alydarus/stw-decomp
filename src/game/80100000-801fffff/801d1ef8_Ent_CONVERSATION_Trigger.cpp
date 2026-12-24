/* Trigger__16Ent_CONVERSATIONFP6Entity @ 801d1ef8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func v18__15Entity_803306D8FP6Entity; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80066f40 dispatches the trigger to the entity at slot +0x18.
   Class: the loader switch of 80067ad0 sends entity type 182 to 80270a04, which builds this class (vtable 803306d8);
   the Xbox build names type 182 ET_CONVERSATION.
   Trigger: slot +0x18 of that vtable. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
/* the virtual functions are named after their table slots */
struct Entity {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void Trigger(Entity *by); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual ~Entity();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual u8 IsVoiceOver();    /* table offset 0xd4; 1 only in 0x801d31a0 of the voice-over */
    u16 id, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    Bits flags12;
};
struct UpdateListEntity : Entity {    /* vtable 0x8031B858 */
    int x14, x18;
    u8 x1c;
};
struct VoiceOver : UpdateListEntity {    /* vtable 0x803307F8; the same class as in 0x801d1590 */
    u32 next;    /* number of the entity that goes on after it, or 0 */
};
/* goes through a chain of voice-overs; first starts the chain, current advances and last is triggered at the end */
struct Ent_CONVERSATION : Entity {
    int first;
    u32 last;       /* triggered at the end of the chain, or 0xffffffff */
    u32 current;
    virtual void Trigger(Entity *by);
};
struct EntityManager;
extern "C" EntityManager D_8035b330;
extern "C" u8 fn_80066434(Entity *);              /* is it switched on */
extern "C" void Entity_set_enabled(Entity *, int on);    /* switches it on or off */
extern "C" void EntityManager_trigger(EntityManager *, int id, Entity *by);    /* triggers the entity with that id */
void Ent_CONVERSATION::Trigger(Entity *by) {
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
    } else if (!fn_80066434(this)) {
        current = first;
        EntityManager_trigger(&D_8035b330, first, this);
        Entity_set_enabled(this, 1);
    } else {
        Entity_set_enabled(this, 0);
    }
}
