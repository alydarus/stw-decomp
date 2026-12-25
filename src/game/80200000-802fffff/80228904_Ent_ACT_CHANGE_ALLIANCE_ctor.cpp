/* Ent_ACT_CHANGE_ALLIANCE_ctor @ 80228904 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_ACT_CHANGE_ALLIANCE : EntityInterface {
    int m14;
    signed char alliance; int crowd_key;
    Ent_ACT_CHANGE_ALLIANCE();
    virtual ~Ent_ACT_CHANGE_ALLIANCE();
};
Ent_ACT_CHANGE_ALLIANCE::Ent_ACT_CHANGE_ALLIANCE() { m14 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACT_CHANGE_ALLIANCE, Shared_Ent_ACT_CHANGE_ALLIANCE);
