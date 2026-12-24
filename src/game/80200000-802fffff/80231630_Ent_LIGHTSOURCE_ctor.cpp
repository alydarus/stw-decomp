/* Ent_LIGHTSOURCE_ctor @ 80231630  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_LIGHTSOURCE : EntityInterface { float pos[4]; unsigned char x24; float yaw; int kind; float colour[4]; float range; unsigned char enabled; char p45[3]; unsigned short light; Ent_LIGHTSOURCE(); virtual ~Ent_LIGHTSOURCE(); };
Ent_LIGHTSOURCE::Ent_LIGHTSOURCE() {}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_LIGHTSOURCE, Shared_Ent_LIGHTSOURCE);
