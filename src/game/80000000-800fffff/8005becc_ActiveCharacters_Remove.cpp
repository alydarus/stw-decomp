/* 8005becc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_Remove; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct ActiveCharacters;
extern "C" void ActiveCharacters_Deactivate(ActiveCharacters *, Character *, int, int);
extern "C" void ActiveCharacters_Remove(ActiveCharacters *o, Character *c, int release) {
    ActiveCharacters_Deactivate(o, c, c->char_type, release);
    c->flags239.b2 = 0;
}
