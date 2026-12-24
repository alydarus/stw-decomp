/* 8004443c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_DetachFromKind */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
extern "C" char D_803c1b50[];
extern "C" void KindCharacterList_Remove(void *, Character *);
extern "C" void Character_DetachFromKind(Character *c) {
    if (c->flags23b.b0) KindCharacterList_Remove(D_803c1b50, c);
}
