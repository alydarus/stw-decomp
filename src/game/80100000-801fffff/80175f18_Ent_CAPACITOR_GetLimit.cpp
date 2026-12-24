/* 80175f18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GetLimit__13Ent_CAPACITORFv */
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
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void limit_down(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity();    /* 0x8003ae8c */
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8C(); virtual void f90();
    virtual void f94(); virtual void f98(); virtual void f9C(); virtual void fA0(); virtual void fA4();
    virtual void fA8(); virtual void fAC(); virtual void fB0(); virtual void fB4(); virtual void fB8();
    virtual void fBC(); virtual void fC0(); virtual void fC4(); virtual void fC8(); virtual void fCC();
    virtual void fD0(); virtual void fD4(); virtual void fD8(); virtual void fDC(); virtual void fE0();
    virtual void fE4(); virtual void fE8(); virtual void fEC();
    virtual int Count();    /* table offset 0xf0 */
    virtual void fF4();
    virtual int GetLimit();    /* table offset 0xf8 */
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct Ent_CAPACITOR : Entity {    /* vtable 0x8032D288: waits until enough others have triggered it */
    int x14;
    int wanted, arrived;
    int x20;
    u32 counter;    /* number of an entity that knows how many are wanted, or 0 */
    virtual int GetLimit();
};
extern char D_8035b330[];    /* the entity manager */
extern "C" Entity *EntityManager_get_entity_mapped(void *manager, u32 id);
int Ent_CAPACITOR::GetLimit() {
    if (counter) return EntityManager_get_entity_mapped(D_8035b330, counter)->Count();
    return wanted;
}
