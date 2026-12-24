/* Ent_HEAT_HAZE_EFFECT_ctor @ 8022d58c  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_HEAT_HAZE_EFFECT : EntityInterface { unsigned char on; Ent_HEAT_HAZE_EFFECT(); virtual ~Ent_HEAT_HAZE_EFFECT(); };
Ent_HEAT_HAZE_EFFECT::Ent_HEAT_HAZE_EFFECT() {}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_HEAT_HAZE_EFFECT, Shared_Ent_HEAT_HAZE_EFFECT);
