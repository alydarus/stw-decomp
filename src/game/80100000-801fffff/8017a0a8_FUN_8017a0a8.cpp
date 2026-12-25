/* 8017a0a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Save__6PickupFPUcPi */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();    /* 0x8003ae8c */
#include "include/shared/entity_interface_slots.h"
    u16 x4, x6;
    int x8;
    EntityInterface *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Pickup : EntityInterface {    /* vtable 0x8032E05C, 0x13c bytes, constructor 0x80177efc */
    u8 parts;    /* one bit for each of the three parts */
    char p15[3];
    int value;
    Vec4 pos;
    char p2c[0x28];
    int x54;
    char p58[0x5c];
    Vec4 partPos[3];
    char pe4[0x58];
    virtual u8 *Save(u8 *to, int *left);
};
extern "C" u8 Entity_is_self_enabled(EntityInterface *);    /* the enabled bit */
u8 *Pickup::Save(u8 *to, int *left) {
    (*left)--;
    *to = Entity_is_self_enabled(this);
    return to + 1;
}
