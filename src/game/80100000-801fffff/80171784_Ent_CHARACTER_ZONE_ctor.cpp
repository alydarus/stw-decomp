/* Ent_CHARACTER_ZONE_ctor @ 80171784  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface {
    int m14;
    int m18;
    signed char m1c;
    UpdateListEntity();
    virtual ~UpdateListEntity();
};
inline UpdateListEntity::UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
struct Ent_CHARACTER_ZONE : UpdateListEntity {
    int m20;
    int m24;
    signed char m28;
    Ent_CHARACTER_ZONE();
    virtual ~Ent_CHARACTER_ZONE();
};
Ent_CHARACTER_ZONE::Ent_CHARACTER_ZONE() { m20 = 0; m24 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_CHARACTER_ZONE, Shared_Ent_CHARACTER_ZONE);
