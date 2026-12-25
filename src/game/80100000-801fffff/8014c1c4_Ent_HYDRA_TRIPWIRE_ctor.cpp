/* Ent_HYDRA_TRIPWIRE_ctor @ 8014c1c4  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* Written with the classes of the other areas (80226c28). */
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase {
    short a, b;
    int c, d;
    short e;
    unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1;
    EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; }
    virtual ~EntityInterface();
};
struct UpdateListEntity : EntityInterface {
    int m14, m18;
    unsigned char m1c;
    UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~UpdateListEntity();
};
struct TriggerArea : UpdateListEntity {
    int m20, m24, m28, m2c, m30, m34, m38, m3c, m40;
    TriggerArea() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; }
    virtual ~TriggerArea();
};
struct Ent_HYDRA_TRIPWIRE : TriggerArea {
    int number;         /* 0x44 */
    void *inside;       /* 0x48 the character that crossed it (8014c380) */
    Ent_HYDRA_TRIPWIRE(int number);
    virtual ~Ent_HYDRA_TRIPWIRE();
};
Ent_HYDRA_TRIPWIRE::Ent_HYDRA_TRIPWIRE(int n) { m2c = 2; m28 = 2; m30 = 0; number = n; inside = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_HYDRA_TRIPWIRE, Shared_Ent_HYDRA_TRIPWIRE);
