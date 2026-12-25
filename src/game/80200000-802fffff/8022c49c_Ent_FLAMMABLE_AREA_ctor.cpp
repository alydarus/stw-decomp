/* Ent_FLAMMABLE_AREA_ctor @ 8022c49c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (ctorchain-CL) - worker B */
//CPP
#include "match/ctx.h"
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface {
    int m14;
    int m18;
    unsigned char m1c;
    UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~UpdateListEntity();
};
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
    TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; }
    virtual ~TriggerArea();
};
struct Ent_FLAMMABLE_AREA : TriggerArea {
    char pad44[40];
    int m6c;
    char pad70[20];
    unsigned char m84;
    char pad88[64];
    int mc8;
    int mcc;
    unsigned char gd0_0:1, gd0_1:1, gd0_2:1, gd0_3:1, gd0_4:1, gd0_5:1, gd0_6:1, gd0_7:1;
    int md4;
    Ent_FLAMMABLE_AREA();
    virtual ~Ent_FLAMMABLE_AREA();
};
Ent_FLAMMABLE_AREA::Ent_FLAMMABLE_AREA() { mc8 = 0; mcc = 0; gd0_0 = 0; md4 = 0; m28 = 2; m2c = 2; m30 = 9; m6c = 0; m84 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_FLAMMABLE_AREA, Shared_Ent_FLAMMABLE_AREA);
