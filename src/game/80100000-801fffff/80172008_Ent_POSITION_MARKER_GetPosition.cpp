/* 80172008 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GetPosition__15Entity_8032C0F4Fv */
//CPP
#include "match/ctx.h"

typedef float f32;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Vec4 { f32 x, y, z, w; };
struct Spawner;
struct ActorInfo;
struct Actor {
    TEN(a) TEN(b) TEN(c)
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual Vec4 *GetPosition();    /* vtable slot 0x98 */
};
struct Entity_8032C0F4 {    /* a place where characters come into the world; constructor 0x80171d28 */
    char p0[0x14];
    Vec4 pos;
    char p24[0x7c - 0x24];
    Spawner *spawner;
    ActorInfo *info;
    Actor *actor;
    Vec4 *GetPosition();
};
Vec4 *Entity_8032C0F4::GetPosition() { return actor ? actor->GetPosition() : &pos; }
