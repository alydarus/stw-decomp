/* 80175e90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func limit_down__13Ent_CAPACITORFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    u16 x4, x6;
    int x8;
    EntityInterface *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Ent_CAPACITOR : EntityInterface {    /* vtable 0x8032D288: waits until enough others have triggered it */
    int x14;
    int wanted, arrived;
    int x20;
    u32 counter;    /* number of an entity that knows how many are wanted, or 0 */
    virtual void limit_down(int);
};
void Ent_CAPACITOR::limit_down(int) {
    wanted--;
    arrived--;
    Trigger(this);
}
