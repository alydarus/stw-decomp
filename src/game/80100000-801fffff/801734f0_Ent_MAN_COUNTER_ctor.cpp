/* Ent_MAN_COUNTER_ctor @ 801734f0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14; int m18; signed char m1c; UpdateListEntity(); virtual ~UpdateListEntity(); };
inline UpdateListEntity::UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
struct Ent_MAN_COUNTER : UpdateListEntity { int m20, m24, m28; Ent_MAN_COUNTER(int, int, int); virtual ~Ent_MAN_COUNTER(); };
Ent_MAN_COUNTER::Ent_MAN_COUNTER(int a, int b, int c) { m20 = a; m24 = b; m28 = c; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_MAN_COUNTER, Shared_Ent_MAN_COUNTER);
