/* 80174ea0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__9Ent_RELAYFP6Entity */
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
    virtual ~Entity();    /* 0x8003ae8c */
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8C(); virtual void f90();
    virtual void f94(); virtual void f98(); virtual void f9C(); virtual void fA0(); virtual void fA4();
    virtual void fA8(); virtual void fAC(); virtual void fB0(); virtual void fB4(); virtual void fB8();
    virtual void fBC(); virtual void fC0(); virtual void fC4(); virtual void fC8(); virtual void fCC();
    virtual void fD0(); virtual void fD4(); virtual void fD8(); virtual void fDC(); virtual void fE0();
    virtual void fE4(); virtual void fE8(); virtual void fEC(); virtual void fF0(); virtual void fF4();
    virtual void fF8(); virtual void fFC(); virtual void f100(); virtual void f104(); virtual void f108();
    virtual void f10C(); virtual void f110(); virtual void f114(); virtual void f118(); virtual void f11C();
    u16 x4, x6;
    int x8;
    Entity *parent;
    u16 x10;
    u8 enabled : 1, x12 : 7;
};
struct UpdateListEntity : Entity {    /* vtable 0x8031B858; can be switched on and off */
    Entity *prev, *next;    /* list of the active ones, 0x80066840 */
    u8 active;
    virtual ~UpdateListEntity();    /* 0x8009a544 */
    virtual void Activated() = 0;    /* table offset 0x120 */
};
extern "C" {
void Clear__9ByteArrayFv(struct ByteArray *);
void Free__10IndexArrayFv(struct IntArray *);
void EntityIdSpan_Clear(struct IdArray *);
}
/* arrays of this class; each is emptied by a function of its own */
struct IdArray { int *item; u32 count; ~IdArray() { EntityIdSpan_Clear(this); } };
struct ByteArray { u8 *item; u32 count; ~ByteArray() { Clear__9ByteArrayFv(this); } };
struct IntArray { int *item; u32 count; ~IntArray() { Free__10IndexArrayFv(this); } };
struct Ent_RELAY : UpdateListEntity {    /* vtable 0x8032D3A8 */
    IdArray target;
    ByteArray x28;
    IntArray x30;
    ByteArray x38;
    char p40[8];
    Entity *who;
    virtual ~Ent_RELAY();
    virtual void Trigger(Entity *by);
};
extern "C" {
void fn_80066840(Entity *);    /* switches an entity on */
void Entity_remove_from_update_list(Entity *);    /* switches it off */
u8 Entity_is_enabled(Entity *);      /* enabled, with its parents */
void Ent_RELAY_roll_delays(Ent_RELAY *);
void Ent_RELAY_flush_pending(Ent_RELAY *);
}
void Ent_RELAY::Trigger(Entity *by) {
    if (Entity_is_enabled(this)) {
        if (active) Ent_RELAY_flush_pending(this);
        Entity_remove_from_update_list(this);
        Ent_RELAY_roll_delays(this);
        who = by;
        fn_80066840(this);
        Activated();
    }
}
