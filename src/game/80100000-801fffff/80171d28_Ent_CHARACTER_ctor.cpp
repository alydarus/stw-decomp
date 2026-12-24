/* 80171d28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13Ent_CHARACTERFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct EntityBase {    /* vtable 0x80314708; the virtual functions of these classes are left out */
    virtual ~EntityBase();
    EntityBase() {}
};
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    u16 id, x6;
    void *x8, *xc;
    u16 activatorId;
    u8 enabled : 1, x12_6 : 1;
    EntityInterface() {
        id = 0;
        x6 = 0;
        x8 = 0;
        xc = 0;
        activatorId = 0;
        enabled = 1;
        x12_6 = 1;
    }
    virtual ~EntityInterface();
};
struct Spawner;
struct Actor;
struct ActorInfo;
struct Item;
struct Ent_CHARACTER : EntityInterface {    /* vtable 0x8032C0F4, a place where characters come into the world; see 0x80172270 */
    char p14[0x40 - 0x14];
    int x40[6];
    int x58[6];
    char p70[0x7c - 0x70];
    Spawner *spawner;
    ActorInfo *info;
    Actor *actor;
    Item **items;
    int x8c;
    s8 itemCount;
    u8 x91;
    Ent_CHARACTER();
    virtual ~Ent_CHARACTER();
};
Ent_CHARACTER::Ent_CHARACTER() {
    spawner = 0;
    info = 0;
    actor = 0;
    items = 0;
    x8c = 0;
    itemCount = 0;
    x91 = 0;
    for (s8 i = 0; i < 6; i++) {
        x40[i] = 1;
        x58[i] = 0;
    }
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_CHARACTER, Shared_Ent_CHARACTER);
