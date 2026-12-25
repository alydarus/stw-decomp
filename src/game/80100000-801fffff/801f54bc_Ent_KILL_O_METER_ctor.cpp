/* Ent_KILL_O_METER_ctor @ 801f54bc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_KILL_O_METER : EntityInterface { int m14; char m18, m19; Ent_KILL_O_METER(char,int,char); virtual ~Ent_KILL_O_METER(); };
Ent_KILL_O_METER::Ent_KILL_O_METER(char a, int c, char b) { m14 = c; m18 = a; m19 = b; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_KILL_O_METER, Shared_Ent_KILL_O_METER);
