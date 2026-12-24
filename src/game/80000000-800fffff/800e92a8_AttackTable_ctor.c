/* AttackTable_ctor @ 800e92a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800e91fc, in __sinit_b_800e9140_cpp. */
#include "match/ctx.h"

typedef struct { u8 x0, x1, x2; char p3[0x20 - 3]; u8 chance[10]; u16 flags[10]; } Object;

void __ct__11AttackTableFv(Object *o) {
    s8 i;
    o->x0 = 0;
    o->x1 = 0;
    o->x2 = 0;
    for (i = 0; i < 10; i++) {
        o->chance[i] = 0;
        o->flags[i] = 0;
    }
}
