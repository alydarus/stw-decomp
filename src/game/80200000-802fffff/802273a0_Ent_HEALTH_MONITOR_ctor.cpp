/* Ent_HEALTH_MONITOR_ctor @ 802273a0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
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
struct Ent_HEALTH_MONITOR : UpdateListEntity {
    int threshold, previous_hp; unsigned char below; int entity_id; unsigned char remove_on_trigger;
    Ent_HEALTH_MONITOR();
    virtual ~Ent_HEALTH_MONITOR();
};
Ent_HEALTH_MONITOR::Ent_HEALTH_MONITOR() { }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_HEALTH_MONITOR, Shared_Ent_HEALTH_MONITOR);
