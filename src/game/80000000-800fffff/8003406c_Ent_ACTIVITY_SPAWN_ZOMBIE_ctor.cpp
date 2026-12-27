/* Ent_ACTIVITY_SPAWN_ZOMBIE_ctor @ 8003406c EXACT GC/2.7 -O4,s -str pool (gen_entctor; symbol __ct__1D...) */
#include "match/ctx.h"
inline void *operator new(unsigned long, void *p) { return p; }
struct EntityBase { virtual void f0(); EntityBase() {} };
struct EntityInterface : EntityBase {
    short a4, a6; int a8, ac; short a10; unsigned char b12a : 1, b12b : 1, b12c : 6; char pad13; int x14;
    virtual void f1();
    EntityInterface() { a4 = 0; a6 = 0; a8 = 0; ac = 0; a10 = 0; b12a = 1; b12b = 1; }
};
struct Order : EntityInterface {
    int x18; unsigned char b1c_a : 1, b1c_b : 1, b1c_c : 1, b1c_d : 5; char pad1d[3];
    virtual void f2();
    Order() { x18 = 56; b1c_a = 1; b1c_c = 0; }
};
struct CharacterOrder : Order {
    int x20, x24, x28; int a2c[6]; short b44[6]; int x50;
    virtual void f3();
    CharacterOrder() {
        x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0;
        for (signed char i = 0; i < 6; i++) { a2c[i] = 1; b44[i] = 0; }
    }
};
struct Ent_ACTIVITY_SPAWN_ZOMBIE : CharacterOrder {
    char p54[4]; unsigned char f58;
    virtual void f4();
    Ent_ACTIVITY_SPAWN_ZOMBIE();
};
Ent_ACTIVITY_SPAWN_ZOMBIE::Ent_ACTIVITY_SPAWN_ZOMBIE() { f58 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACTIVITY_SPAWN_ZOMBIE, Shared_Ent_ACTIVITY_SPAWN_ZOMBIE);
