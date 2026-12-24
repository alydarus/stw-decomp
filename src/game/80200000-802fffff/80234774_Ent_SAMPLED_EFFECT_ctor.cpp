/* Ent_SAMPLED_EFFECT_ctor @ 80234774 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_SAMPLED_EFFECT : EntityInterface {
    int m14;
    char pad18[20];
    int m2c;
    int m30;
    int m34;
    int m38;
    Ent_SAMPLED_EFFECT();
    virtual ~Ent_SAMPLED_EFFECT();
};
Ent_SAMPLED_EFFECT::Ent_SAMPLED_EFFECT() { m38 = 0; m14 = 0; m2c = -1; m30 = -1; m34 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_SAMPLED_EFFECT, Shared_Ent_SAMPLED_EFFECT);
