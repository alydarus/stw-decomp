/* Ent_MULTIMANAGER_ctor @ 80174748  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14; int m18; signed char m1c; UpdateListEntity(); virtual ~UpdateListEntity(); };
inline UpdateListEntity::UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
struct Ent_MULTIMANAGER : UpdateListEntity { int m20,m24,m28,m2c,m30,m34,m38; float m3c; int m40,m44; unsigned char m48; Ent_MULTIMANAGER(); virtual ~Ent_MULTIMANAGER(); };
Ent_MULTIMANAGER::Ent_MULTIMANAGER() { m20 = 0; m24 = 0; m28 = 0; m2c = 0; m30 = 0; m34 = 0; m38 = 0; m3c = 0.0f; m40 = 0; m44 = 0; m48 = 0; }

