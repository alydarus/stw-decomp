/* 801ea1d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ea1d0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct ActivitySlot {
    union { Bits flags; char storage[0x80]; };    /* the flags of the activity in the slot */
    Character *owner;
};
struct Character { char p0[0x24c]; ActivitySlot activity; };
/* the virtual functions are named after their table slots */
struct Entity {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual ~Entity();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual Character *GetCharacter();
};
struct EntityManager;
extern "C" EntityManager D_8035b330;
struct Order_803318A4 { char p0[0x20]; Character *owner; char p24[0x30]; int x54; Character *x58; };
extern "C" Entity *fn_8006a218(EntityManager *, int id);
extern "C" void fn_801ea508(ActivitySlot *, Character *);
/* vtable 0x803318A4, slot +0x120 */
extern "C" void fn_801ea1d0(Order_803318A4 *o) {
    if (!o->x58) o->x58 = fn_8006a218(&D_8035b330, o->x54)->GetCharacter();
    Character *owner = o->owner;
    u8 busy = 0;
    if (owner->activity.flags.b5 || owner->activity.flags.b6) busy = 1;
    if (busy) fn_801ea508(&owner->activity, o->x58);
}
