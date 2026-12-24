/* Character_GetWeaponImpactColumn @ 8015b070  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0x5f4 is weapon_kind in include/include/character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
int Character_GetWeaponImpactColumn(Character *s)
{
    unsigned k;
    switch (s->weapon_kind) {
    case 0: case 6: case 7: case 8: case 12: case 25: case 29: case 30: case 35:
        k = 1; break;
    case 3: case 5: case 9: case 10:
        k = 2; break;
    case 1: case 13: case 14:
        k = 5; break;
    case 2: case 20: case 31: case 36:
        k = 6; break;
    case 33:
        k = 8; break;
    case 32:
        k = 9; break;
    case 16: case 18: case 19: case 21: case 22: case 23: case 24: case 26: case 27: case 28: case 34: case 37: case 38:
        k = 7; break;
    default:
        k = 0; break;
    }
    switch (k) {
    case 1: case 2:
        return 1;
    case 5:
        return 2;
    case 6:
        return 3;
    case 7:
        return 6;
    case 8:
        return 7;
    case 9:
        return 8;
    }
    return 1;
}
