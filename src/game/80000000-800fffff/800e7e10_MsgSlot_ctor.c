/* MsgSlot_ctor @ 800e7e10  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800e51e8, in CombatManager_ctor. */
#include "match/ctx.h"

typedef struct {
    char p0[0x8];
    u8 x8;
    u8 x9;
    u8 xa;
    char pb[0x1];
    int xc;
} Object_800e7e10;

void MsgSlot_ctor(Object_800e7e10 *p) {
    p->xc = 1;
    p->x8 = 1;
    p->x9 = 0;
    p->xa = 0;
}
