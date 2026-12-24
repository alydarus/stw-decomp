/* 800563b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ShowWeapon */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Takes over the kind kept in the 0xbc object (the neighbours 80056324 and 80056358 keep it there, 8005633c takes it back).
   The DOL loads the kept kind a second time for the assignment (0x800563c0 and 0x800563cc, no store in between). */
struct PlayerProgress { char p0[0x30]; int keptKind; };
extern "C" void Character_ShowWeapon(Character *a);
void Character_ShowWeapon(Character *a) {
    if (a->progress->keptKind != a->weapon_kind) {
        const PlayerProgress *progress = a->progress;
        a->weapon_kind = progress->keptKind;
    }
}
