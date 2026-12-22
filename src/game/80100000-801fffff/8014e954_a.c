/* a @ 8014e954  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef union Slot24c { struct { unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; unsigned char b0:1,b1:1,b2:1,b3:1,b4:1,b5:1,b6:1,b7:1; } f; char x[0x80]; } Slot24c;
/* the character's activity slot (+0x24c, 0x80 bytes; ai_character.h) */
typedef struct O { char p[0x24c]; Slot24c slot; } O;
typedef struct T { char p[0x20]; O *o; } T;
void fn_8014ec00(void *);
void fn_8014e954(T *t) { O *o = t->o; o->slot.f.a1 = 1; o->slot.f.a4 = 1; o->slot.f.b3 = 1; fn_8014ec00(&t->o->slot); }
