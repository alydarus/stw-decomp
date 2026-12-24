/* WeaponTrail_Update @ 80189a30  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B50c { char pad[0x50c]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void WeaponTrail_AddSample(char *);
void WeaponTrail_BuildStrip(char *);
void WeaponTrail_Update(char *p, u8 on) {
    if (on != 0) {
        if (((struct B50c *)p)->a2) WeaponTrail_AddSample(p);
        else ((struct B50c *)p)->a2 = 1;
        ((struct B50c *)p)->a1 = 1;
    } else if (((struct B50c *)p)->a1) {
        WeaponTrail_AddSample(p);
        ((struct B50c *)p)->a1 = 0;
        ((struct B50c *)p)->a2 = 0;
    }
    WeaponTrail_BuildStrip(p);
}
