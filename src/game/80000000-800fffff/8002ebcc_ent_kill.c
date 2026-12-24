/* ent_kill @ 8002ebcc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef unsigned char u8;
typedef struct { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } F8;
typedef struct { u8 pad[0x239]; F8 b239; u8 pad2[0x53c - 0x23a]; void *w53c; u8 pad3[0x554 - 0x540]; int w554; } O;
typedef struct { u8 pad[0x1c]; F8 b1c; u8 pad1[0x20 - 0x1d]; O *p20; u8 pad2[0x50 - 0x24]; void *p50; } T;
void Entity_trigger_self(T *);
void Character_SetOrder(O *, int, int);
void fn_8002ebcc(T *t) {
    O *o;
    t->b1c.a1 = 0;
    o = t->p20;
    if (t->p50) t->p20->b239.a3 = 1;
    Entity_trigger_self(t);
    if (!t->b1c.a1) { if (o->w53c == t) Character_SetOrder(o, o->w554, 1); }
}
