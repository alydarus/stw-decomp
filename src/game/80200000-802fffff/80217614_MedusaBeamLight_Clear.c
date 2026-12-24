/* MedusaBeamLight_Clear @ 80217614  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:802175c4) - worker B */
#include "match/ctx.h"
struct DD { char pad[0x14]; int x; };
extern struct DD D_8038d9e0;
struct T { char p[4]; u8 b4; };
void Lights_TurnOff(void *, int);
void MedusaBeamLight_Clear(struct T *t) {
    u8 h = t->b4;
    if ((s8)h != -1) {
        Lights_TurnOff(&D_8038d9e0.x, h);
        *(s8 *)&t->b4 = -1;
    }
}
