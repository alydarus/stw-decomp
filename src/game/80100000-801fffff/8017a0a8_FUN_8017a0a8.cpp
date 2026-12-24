/* 8017a0a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Save__6PickupFPUcPi */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity();    /* 0x8003ae8c */
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8C();
    virtual u8 *Save(u8 *to, int *left);    /* table offset 0x90 */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Pickup : Entity {    /* vtable 0x8032E05C, 0x13c bytes, constructor 0x80177efc */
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
extern "C" u8 Entity_is_self_enabled(Entity *);    /* the enabled bit */
u8 *Pickup::Save(u8 *to, int *left) {
    (*left)--;
    *to = Entity_is_self_enabled(this);
    return to + 1;
}
