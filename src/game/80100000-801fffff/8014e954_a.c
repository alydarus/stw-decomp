/* a @ 8014e954  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct O { char p[0x24c]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; unsigned char b0:1,b1:1,b2:1,b3:1,b4:1,b5:1,b6:1,b7:1; } O;
typedef struct T { char p[0x20]; O *o; } T;
void fn_8014ec00(void *);
void fn_8014e954(T *t) { O *o = t->o; o->a1 = 1; o->a4 = 1; o->b3 = 1; fn_8014ec00((char *)t->o + 0x24c); }
