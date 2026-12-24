/* Ent_ACQUIRE_WEAPON_ctor @ 80177924  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_ACQUIRE_WEAPON : EntityInterface {
    char pad14[4];
    signed char m18;
    Ent_ACQUIRE_WEAPON();
    virtual ~Ent_ACQUIRE_WEAPON();
};
Ent_ACQUIRE_WEAPON::Ent_ACQUIRE_WEAPON() { m18 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACQUIRE_WEAPON, Shared_Ent_ACQUIRE_WEAPON);
