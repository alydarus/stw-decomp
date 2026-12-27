/* 801bd9a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_RemoveAll; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801be5b4 constructs 170 records at stride 0x30. 801bda40 sets burning at +0x239.
 * 801bdeac and 801be3dc clear the two low bits and remove their entries. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

struct Burn {
    Character *who;
    char p4[0x30 - 4];
};
struct Burns {
    Burn burn[MAX_CHARACTERS];
    BurnCount count;
};

extern "C" void Burns_Extinguish(Burns *, Character *);
extern "C" void Spread__5BurnsFP9Character(Burns *, Character *);

extern "C" void Burns_RemoveAll(Burns *burns)
{
    while (burns->count != 0) {
        Character *who = burns->burn[0].who;
        if (who->flags239.b6)
            Burns_Extinguish(burns, who);
        if (who->flags239.b7)
            Spread__5BurnsFP9Character(burns, who);
    }
}
