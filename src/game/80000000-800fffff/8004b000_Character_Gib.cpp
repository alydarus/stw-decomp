/* 8004b000 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_Gib; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   flags233, order_next: include/include/character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Order;
extern "C" void Character_SpawnGibs(Character *);
extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);
extern "C" void Order_Death_RequestGibs(Order *);
extern "C" void Character_Gib(Character *c, Character *) {    /* the callers load r4: another character (800ae118) or 0; not read here */
    if (c->flags233.b5) {
        SoundSystem_PlayCharacterSound(c, 47, -1);
        Character_SpawnGibs(c);
    }
    Order_Death_RequestGibs(c->order_next);
}
