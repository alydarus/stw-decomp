/* 800563b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ShowWeapon */
//CPP
#include "match/ctx.h"

/* Takes over the kind kept in the 0xbc object (the neighbours 80056324 and 80056358 keep it there, 8005633c takes it back).
   The DOL loads the kept kind a second time for the assignment (0x800563c0 and 0x800563cc, no store in between). */
struct Progress { char p0[0x30]; int keptKind; };
struct Actor { char p0[0xbc]; Progress *progress; char pc0[0x5f4 - 0xc0]; int weaponKind; };
extern "C" void Character_ShowWeapon(Actor *a);
void Character_ShowWeapon(Actor *a) {
    if (a->progress->keptKind != a->weaponKind) {
        const Progress *progress = a->progress;
        a->weaponKind = progress->keptKind;
    }
}
