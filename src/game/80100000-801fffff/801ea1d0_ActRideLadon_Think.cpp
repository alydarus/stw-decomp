/* 801ea1d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActRideLadon_Think; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Xbox ET_ACT_RIDE_LADON, GC 80067ad0 case 177 -> 80270640 -> 801ea118.
   +0x54 is the entity ID passed to 8006a218. GetCharacter supplies the mount at +0x58
   for the ride activity (801ea508 -> 801eca54). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
/* only the virtual functions of an entity, named after their table slots; its members are in the shared header */
struct EntityCalls {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual ~EntityCalls();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual Character *GetCharacter();
};
struct EntityManager;
extern "C" EntityManager D_8035b330;
struct ActRideLadon { char p0[0x20]; Character *owner; char p24[0x30]; int ladonId; Character *ladon; };
extern "C" EntityCalls *EntityManager_get_entity_mapped(EntityManager *, int id);
extern "C" void Activities_StartRideLadon(ActivitySlot *, Character *);
/* vtable 0x803318A4, slot +0x120 */
extern "C" void Think__12ActRideLadonFv(ActRideLadon *o) {
    if (!o->ladon)
        o->ladon = EntityManager_get_entity_mapped(&D_8035b330, o->ladonId)->GetCharacter();
    Character *owner = o->owner;
    u8 busy = 0;
    if (owner->activity.data.flags.byte.hi.b2 || owner->activity.data.flags.byte.hi.b1) busy = 1;
    if (busy) Activities_StartRideLadon(&owner->activity, o->ladon);
}
