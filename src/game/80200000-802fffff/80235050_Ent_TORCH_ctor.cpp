/* Ent_TORCH_ctor @ 80235050 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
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
struct Ent_TORCH : UpdateListEntity {
    char pad20[4];
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
    int m3c;
    int m40;
    Ent_TORCH();
    virtual ~Ent_TORCH();
};
Ent_TORCH::Ent_TORCH() { m24 = 0; m28 = 0; m2c = 0; m30 = 0; m34 = 0; m38 = 0; m3c = 0; m40 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_TORCH, Shared_Ent_TORCH);
