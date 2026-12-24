/* FireballPool_StopEmitting @ 8019f438  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e998. */
#include "match/ctx.h"

typedef struct { u8 x0; char p1[0x374 - 1]; } Item;
typedef struct { char p0[0xc]; Item *items; } Object;

void FireballPool_StopEmitting(Object *o, int i) {
    o->items[i].x0 = 1;
}
