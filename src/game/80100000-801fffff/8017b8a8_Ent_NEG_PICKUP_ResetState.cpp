/* 8017b8a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ResetState__14Ent_NEG_PICKUPFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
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
    virtual void f80(); virtual void f84(); virtual void f88(); virtual void f8C(); virtual void f90();
    virtual void ResetState();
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
};
struct Shot {    /* 0x4c bytes; moved by 0x8017ba2c */
    Vec4 pos;
    f32 speed[3];
    char p1c[8];
    struct Character *target;
    f32 age, x2c;
    u8 ready : 1, flying : 1, x30c : 1, x30d : 1, x30e : 4;
    int x34;
    int effect;    /* number of its effect, or -1 */
    char p3c[0x10];
};
struct Ent_NEG_PICKUP : UpdateListEntity {    /* vtable 0x8032DCE4 */
    Shot shot[6];
    virtual ~Ent_NEG_PICKUP();
    virtual void ResetState();
};
struct World { char p0[0x104]; char shotEffects[4]; };
extern World *sda13_m69c0;
extern "C" void PriestessesAttacking_Stop(void *effects, int *effect);    /* ends an effect */
void Ent_NEG_PICKUP::ResetState() {
    for (s8 i = 0; i < 6; i++) {
        shot[i].ready = 0;
        shot[i].flying = 0;
        shot[i].age = 0.0f;
        shot[i].x30d = 1;
        if (shot[i].effect != -1) PriestessesAttacking_Stop(sda13_m69c0->shotEffects, &shot[i].effect);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_NEG_PICKUP, AT(Ent_NEG_PICKUP, prev, Shared_Ent_NEG_PICKUP, base.prev) &&
    AT(Ent_NEG_PICKUP, next, Shared_Ent_NEG_PICKUP, base.next) && AT(Ent_NEG_PICKUP, active, Shared_Ent_NEG_PICKUP, base.active) &&
    AT(Ent_NEG_PICKUP, shot, Shared_Ent_NEG_PICKUP, shots));
