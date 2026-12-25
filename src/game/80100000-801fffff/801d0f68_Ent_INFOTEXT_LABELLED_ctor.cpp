/* Ent_INFOTEXT_LABELLED_ctor @ 801d0f68  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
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
struct Ent_INFOTEXT_LABELLED : UpdateListEntity {
    char pad20[16];
    int m30;
    signed char start_sound;
    Ent_INFOTEXT_LABELLED();
    virtual ~Ent_INFOTEXT_LABELLED();
};
Ent_INFOTEXT_LABELLED::Ent_INFOTEXT_LABELLED() { m30 = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_INFOTEXT_LABELLED, Shared_Ent_INFOTEXT_LABELLED);
