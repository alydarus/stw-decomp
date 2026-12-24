/* RefillSpawner_ctor @ 801727c8  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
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
struct SpawnerBase : UpdateListEntity {
    char pad20[28];
    int m3c;
    int m40;
    int m44;
    int m48;
    int m4c;
    int m50;
    int m54, m58, m5c, m60;
    SpawnerBase();
    virtual ~SpawnerBase();
};
inline SpawnerBase::SpawnerBase() { m3c = 0; m40 = 0; m44 = 0; m48 = 0; m4c = 0; m50 = 0; }
struct RefillSpawner : SpawnerBase {
    RefillSpawner();
    virtual ~RefillSpawner();
};
RefillSpawner::RefillSpawner() { }

#include "match/as_ent_classes.h"
SAME_SIZE(RefillSpawner, Shared_RefillSpawner);
