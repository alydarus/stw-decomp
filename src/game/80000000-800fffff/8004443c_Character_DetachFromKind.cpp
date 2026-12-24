/* 8004443c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_DetachFromKind */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0x23b]; Bits flags23b; };
extern "C" char D_803c1b50[];
extern "C" void fn_80161e30(void *, Character *);
extern "C" void Character_DetachFromKind(Character *c) {
    if (c->flags23b.b7) fn_80161e30(D_803c1b50, c);
}
