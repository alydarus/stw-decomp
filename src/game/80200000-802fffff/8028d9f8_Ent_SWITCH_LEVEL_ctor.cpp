/* Ent_SWITCH_LEVEL_ctor @ 8028d9f8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_SWITCH_LEVEL : EntityInterface {
    const char *m14;    /* the name of the level, 8028dac0 */
    Ent_SWITCH_LEVEL(const char *p);
    virtual ~Ent_SWITCH_LEVEL();
};
Ent_SWITCH_LEVEL::Ent_SWITCH_LEVEL(const char *p) { m14 = p; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_SWITCH_LEVEL, Shared_Ent_SWITCH_LEVEL);
