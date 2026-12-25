/* SquadManager_ctor @ 80233cc4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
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
struct SquadManager : UpdateListEntity {
    int m20;
    int m24;
    int m28;
    char pad2c[4];
    int m30;
    int m34;
    int m38;
    unsigned char m3c;
    SquadManager();
    virtual ~SquadManager();
};
SquadManager::SquadManager() { m34 = 0; m38 = 0; m3c = 0; m24 = 0; m20 = 0; m30 = 0; m28 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(SquadManager, Shared_SquadManager);
