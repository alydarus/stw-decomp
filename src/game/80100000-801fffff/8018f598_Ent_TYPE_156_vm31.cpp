/* 8018f598 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_8032E4C4Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Entity {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() { x8 = 0; parent = 0; }    /* 0x8003ae8c */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Entity_8031B858 : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~Entity_8031B858() {}    /* 0x8009a544 */
};
extern "C" void fn_80268d78(void *);    /* frees memory */
inline void operator delete(void *p) { fn_80268d78(p); }
struct Entity_803301E8 : Entity_8031B858 {    /* vtable 0x803301E8 */
    u32 count;
    int x24, x28;
    int once;
    int condition;
    int x34[4];
    virtual ~Entity_803301E8() {}
    virtual void f1C(); /* 0x801cfbc4 */ virtual void OnEnable(); /* 0x801cfc08 */
    virtual void f30(); /* 0x801cfc4c */
};
struct Entity_8032E4C4 : Entity_803301E8 {    /* vtable 0x8032E4C4 */
    char p44[0x150];
    Entity *child;
    virtual ~Entity_8032E4C4();
    virtual void f10(); /* 0x8018f9b0 */ virtual void f14(); /* 0x8018fc90 */
    virtual void Trigger(Entity *who); /* 0x8018fce0 */ virtual void f1C(); /* 0x80190034 */
    virtual void f20(); /* 0x80190068 */ virtual void OnEnable(); /* 0x80190088 */
    virtual void OnDisable(); /* 0x801900bc */
};
Entity_8032E4C4::~Entity_8032E4C4() {
    delete child;
}
