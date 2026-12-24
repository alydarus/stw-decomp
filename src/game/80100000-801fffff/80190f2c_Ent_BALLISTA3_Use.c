/* 80190f2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_Use */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; int x20; } T;
typedef struct { char p[0x194]; T *x194; char q[0x1b1 - 0x198]; u8 b1b1; } O;
extern u8 Entity_is_enabled(O *);
extern void Ent_BALLISTA3_Mount(O *, unsigned);
extern void Ent_BALLISTA3_Dismount(O *, int);
extern u8 Ent_BALLISTA3_IsEmpty(O *);

void Ent_BALLISTA3_Use(O *o, unsigned a) { if (Entity_is_enabled(o)) { if (!o->b1b1) { switch (Ent_BALLISTA3_IsEmpty(o)) { case 0: { unsigned v = o->x194->x20; if (v == 0) Ent_BALLISTA3_Mount(o, a); else if (v == a) Ent_BALLISTA3_Dismount(o, a); } } } } }
