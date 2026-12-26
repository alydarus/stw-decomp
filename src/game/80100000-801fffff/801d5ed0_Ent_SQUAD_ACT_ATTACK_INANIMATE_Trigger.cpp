/* 801d5ed0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d5ed0 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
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
/* vtable 0x803301E8, with the virtual functions of its base classes; they are named after their table slots.
   Field layout as in 801cf764 and the constructor 801d5a3c. */
struct TriggerArea {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual ~TriggerArea();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec(); virtual void vf0(); virtual void vf4();
    virtual void vf8(); virtual void vfc(); virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c(); virtual void v120(); virtual void v124();
    virtual void v128();
    virtual void v12c(Character *c, int on);
    u16 id, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    Bits flags12;
    int x14, x18;
    u8 x1c;
    u32 count;
    int x24, x28;
    int once;
    int condition;
};
extern "C" u8 Entity_is_enabled(TriggerArea *);    /* is it switched on */
/* vtable 0x80330F20 (ladder), slot +0x18 */
extern "C" void Trigger__10Ent_LADDERFP15EntityInterface(TriggerArea *e, Entity *by) {
    if (!Entity_is_enabled(e)) return;
    Character *c = by->GetCharacter();
    if (c) e->v12c(c, 1);
}
