/* 801d50ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ARROW_TRAP_IsFriendOfPlayer */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
/* the virtual functions are named after their table slots */
struct Entity {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual ~Entity();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual bool vc0();
    u16 id, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    Bits flags12;
};
extern "C" Entity *Entity_get_target_b(Entity *);    /* the entity with the number in id */
/* vtable 0x80330A50, slot +0xbc; 801d585c returns the opposite of the result */
extern "C" bool IsFriendOfPlayer__14Ent_ARROW_TRAPFv(Entity *e) {
    return Entity_get_target_b(e)->vc0();
}
