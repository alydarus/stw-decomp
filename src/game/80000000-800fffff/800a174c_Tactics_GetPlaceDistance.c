/* 800a174c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_GetPlaceDistance */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x68]; float f68; float f6c; char p70[4]; u16 h74; u8 b76; } E;
typedef struct { char p[0x68]; E e[8]; } O;
float Tactics_GetPlaceDistance(O *o, u8 i, u8 n, Character *p) {
    E *e = (E *)((char *)o + i * 0x14);
    float m;
    float r;
    if (!(e->h74 & 1)) {
        if (n > 1) n--;
    }
    switch (n) {
    case 1: m = 0.0f; break;
    case 2: m = 1.0f; break;
    case 3: m = 1.5f; break;
    case 4: m = 2.0f; break;
    case 5: m = 2.0f; break;
    case 6: m = 2.5f; break;
    case 7: m = 2.5f; break;
    case 8: m = 3.5f; break;
    case 9: m = 3.5f; break;
    case 10: m = 3.5f; break;
    case 11: m = 3.5f; break;
    case 12: m = 4.5f; break;
    case 13: m = 4.5f; break;
    case 14: m = 4.5f; break;
    case 0: case 15: case 16:
    default:
        if (e->b76 < 6) {
            m = e->b76 - 1.0f;
            if (m < 1.0f) m = 1.0f;
        } else m = 5.5f;
        break;
    }
    r = e->f68 > 0.0f ? e->f68 : p->health.agression_dist;
    r = 2.0f * m + r;
    if (r > e->f6c) r = e->f6c;
    return r;
}
