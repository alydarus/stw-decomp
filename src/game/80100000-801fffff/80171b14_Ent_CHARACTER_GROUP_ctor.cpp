/* Ent_CHARACTER_GROUP_ctor @ 80171b14  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_CHARACTER_GROUP : EntityInterface { int m14,m18,m1c,m20,m24,m28,m2c; unsigned char m30; Ent_CHARACTER_GROUP(); virtual ~Ent_CHARACTER_GROUP(); };
Ent_CHARACTER_GROUP::Ent_CHARACTER_GROUP() { m14 = 0; m18 = 0; m1c = 0x55; m20 = 0; m24 = 0; m28 = 0; m2c = 0; m30 = 1; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_CHARACTER_GROUP, Shared_Ent_CHARACTER_GROUP);
