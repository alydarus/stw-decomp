/* 8004639c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetTypeFlags */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
/* sets flags for each kind of character (the number at 0xc4); kinds that are not listed keep 0 */
extern "C" void Character_SetTypeFlags(Character *c, u32 character) {
    c->kind_flags = 0;
    switch (character) {
    case 0: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 11: case 12:
    case 13: case 14: case 15: case 16: case 17: case 18: case 23: case 24: case 27: case 28:
    case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 41: case 42: case 43:
    case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 60: case 61: case 63:
    case 70: case 71: case 73: case 74: case 75: case 77: case 78: case 79:
        c->kind_flags = 0x20;
        break;
    case 21: case 22: case 32: case 37: case 51:
        c->kind_flags = 8;
        break;
    case 20: case 40: case 57:
        c->kind_flags = 0x18;
        break;
    case 1: case 9: case 10: case 38: case 39: case 52: case 53: case 55: case 56: case 67:
    case 68: case 69: case 76:
        c->kind_flags = 4;
        break;
    case 25: case 26:
        c->kind_flags = 0xc;
        break;
    case 58:
        c->kind_flags |= 1;
        break;
    }
}
