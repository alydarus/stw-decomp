/* Ent_ARES_FIREBALL_ctor @ 8025c47c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Vec4 { Vec4(); char d[16]; };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct Ent_ARES_FIREBALL : UpdateListEntity { char pad[0x14]; float f34; char pad2[0x08]; Vec4 arr[50]; char pad3[0xce]; u8 b42e; Ent_ARES_FIREBALL(); virtual ~Ent_ARES_FIREBALL(); };
Ent_ARES_FIREBALL::Ent_ARES_FIREBALL() { f34 = 0.0f; b42e = 0; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ARES_FIREBALL, Shared_Ent_ARES_FIREBALL);
