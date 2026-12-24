/* 8005becc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_Remove; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct ActiveCharacters;
struct Character { char p0[0xc4]; int char_type; char pc8[0x171]; Bits flags239; };
extern "C" void ActiveCharacters_Deactivate(ActiveCharacters *, Character *, int, int);
extern "C" void ActiveCharacters_Remove(ActiveCharacters *o, Character *c, int release) {
    ActiveCharacters_Deactivate(o, c, c->char_type, release);
    c->flags239.b5 = 0;
}
