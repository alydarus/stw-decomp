/* 8005c960 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_UpdateActivities; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   count: 8005af3c sets it to the number of characters. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity { int x0, x4, x8; virtual void v0(); virtual void v1(); };
struct Character { char p0[0x233]; Bits flags233; char p234[0x18]; Activity activity; char p25c[0xc44]; };
struct ActiveCharacters { char p0[0x8]; Character *characters; char pc[0x4]; u32 count; };
extern "C" void ActiveCharacters_UpdateActivities(ActiveCharacters *o) {
    for (u32 i = 0; i < o->count; i++) {
        Character *c = &o->characters[i];
        if (!c->flags233.b7) c->activity.v1();
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity, AT(Activity, x0, Shared_ActivityData, flags.all) && AT(Activity, x4, Shared_ActivityData, owner) && AT(Activity, x8, Shared_ActivityData, id));
SAME_LAYOUT(Character, AT(Character, flags233, Shared_Character, flags233) && AT(Character, activity, Shared_Character, activity) && sizeof(Character) == sizeof(Shared_Character));
