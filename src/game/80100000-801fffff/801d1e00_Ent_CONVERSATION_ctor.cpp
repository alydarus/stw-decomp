/* Ent_CONVERSATION_ctor @ 801d1e00  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_CONVERSATION : EntityInterface { int x14; int x18; int x1c; Ent_CONVERSATION(); virtual ~Ent_CONVERSATION(); };
Ent_CONVERSATION::Ent_CONVERSATION() { x18 = -1; x1c = -1; }
