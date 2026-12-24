/* Ent_CHARACTER_NAME_OVERRIDE_ctor @ 801f5344  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_CHARACTER_NAME_OVERRIDE;
extern Ent_CHARACTER_NAME_OVERRIDE *gHead;
struct Ent_CHARACTER_NAME_OVERRIDE : EntityInterface { const char *name; Ent_CHARACTER_NAME_OVERRIDE *m18; Ent_CHARACTER_NAME_OVERRIDE(const char *); virtual ~Ent_CHARACTER_NAME_OVERRIDE(); };
Ent_CHARACTER_NAME_OVERRIDE::Ent_CHARACTER_NAME_OVERRIDE(const char *name) { this->name = name; m18 = gHead; gHead = this; }

