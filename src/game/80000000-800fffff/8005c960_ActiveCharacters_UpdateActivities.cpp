/* 8005c960 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_UpdateActivities; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   count: 8005af3c sets it to the number of characters. */
//CPP
#include "match/ctx.h"

#include "include/shared/character.h"

struct ActiveCharacters { char p0[0x8]; Character *characters; char pc[0x4]; u32 count; };
extern "C" void ActiveCharacters_UpdateActivities(ActiveCharacters *o) {
    for (u32 i = 0; i < o->count; i++) {
        Character *c = &o->characters[i];
        if (!c->flags233.b0) ((Activity *)&c->activity.data)->Update();
    }
}
