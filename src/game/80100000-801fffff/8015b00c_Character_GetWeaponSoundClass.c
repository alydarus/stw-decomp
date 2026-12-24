/* Character_GetWeaponSoundClass @ 8015b00c  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
s32 Character_GetWeaponSoundClass(Character *p) {
    switch (p->weapon_kind) {
    case 0:
    case 6:
    case 7:
    case 8:
    case 12:
    case 25:
    case 29:
    case 30:
    case 35:
        return 1;
    case 3:
    case 5:
    case 9:
    case 10:
        return 2;
    case 1:
    case 13:
    case 14:
        return 5;
    case 2:
    case 20:
    case 31:
    case 36:
        return 6;
    case 33:
        return 8;
    case 32:
        return 9;
    case 16:
    case 18:
    case 19:
    case 21:
    case 22:
    case 23:
    case 24:
    case 26:
    case 27:
    case 28:
    case 34:
    case 37:
    case 38:
        return 7;
    case 4:
    case 11:
    case 15:
    case 17:
    default:
        return 0;
    }
}
