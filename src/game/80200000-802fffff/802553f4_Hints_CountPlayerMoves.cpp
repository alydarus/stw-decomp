/* Hints_CountPlayerMoves @ 802553f4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
struct O { char p0[0xe8]; int pa; int pb; char p1[0x663]; u8 pad:4; u8 f:1; u8 q:3;
 u16 h754,h756,h758,h75a,h75c,h75e,h760,h762,h764,h766,h768,h76a,h76c,h76e,h770,h772; };
extern Character *g;
extern "C" void Hints_CountPlayerMoves(O *o) {
    int a = g->activity.data.id;
    int b = g->anim.clip_id;
    if (a != o->pa) {
        o->f = 0;
        switch (a) {
        case 0x1f: break;
        case 0x20:
            o->h754++;
            break;
        case 0x2b:
            o->h756++;
            break;
        case 0x1b:
        case 0x1d:
            o->h758++;
            break;
        case 0x22:
            o->h75a++;
            break;
        case 0x21:
            o->h75c++;
            break;
        case 0x27:
            o->h75e++;
            break;
        case 0xce:
            o->h760++;
            break;
        case 0x2e:
            o->h762++;
            break;
        case 0x2c:
            o->h764++;
            break;
        case 0x24:
            o->h768++;
            break;
        case 0x1e:
            o->h76a++;
            break;
        case 0x53:
            o->h76c++;
            break;
        case 0x54:
            o->h76e++;
            break;
        case 0x55:
            o->h770++;
            break;
        case 0x56:
            o->h772++;
            break;
        case 0: case 6:
            o->f = 1;
            break;
        }
    }
    if (b != o->pb) {
        switch (b) { case 0x40: case 0x4b: o->h766++; break; }
    }
    o->pa = a;
    o->pb = b;
}
