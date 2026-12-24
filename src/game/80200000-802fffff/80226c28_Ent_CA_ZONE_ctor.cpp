/* Ent_CA_ZONE_ctor @ 80226c28 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface {
    int m14;
    int m18;
    unsigned char m1c;
    UpdateListEntity();
    virtual ~UpdateListEntity();
};
inline UpdateListEntity::UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
struct TriggerArea : UpdateListEntity {
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
    int m3c;
    int m40;
    TriggerArea();
    virtual ~TriggerArea();
};
inline TriggerArea::TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; }
struct Ent_CA_ZONE : TriggerArea {
    unsigned char m44;
    float range; int kind;
    Ent_CA_ZONE();
    virtual ~Ent_CA_ZONE();
};
Ent_CA_ZONE::Ent_CA_ZONE() { m2c = 2; m28 = 2; m30 = 1; m44 = 8; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_CA_ZONE, Shared_Ent_CA_ZONE);
