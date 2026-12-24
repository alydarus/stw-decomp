/* 8005c168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_Deactivate; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   corpses: 8005bf10 takes the first of the list at +0x4c4 and, if there is none, prints "Failed to find a corpse to
   deactivate.  Num available to deactivate SHOULD be: %d" with the count at +0x4a4. 8005c25c puts characters into it.
   free list (+0x4b8 first, +0x4bc last, +0x4c0 count, links at Character +0x604/+0x608): 8005b1c8 fills it, 8005bf10 takes from it.
   kinds: one CharacterKind per character type (8005b5ac stores pointers at +0xa8 and the next table starts at +0x1fc); slot +0x48 is Add (80093f24), +0x4c Remove (80098028).
   active, max_active, min_free: 8005c9d0 clears corpses while max_active - min_free - active is under 10; 8005bf10 adds one to active.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   reserved: characters below this index never go to the free list (8005af3c, second argument). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct Kind { char p0[0x50]; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void Remove(Character *); };
struct Character { char p0[0x239]; Bits flags239; char p23a[0x3ca]; Character *prev_free; Character *next_free; char p60c[0x894]; };
struct ActiveCharacters { char p0[0x8]; Character *characters; char pc[0x9c]; Kind *kinds[0x55]; char p1fc[0x4a4 - 0x1fc]; s16 x4a4; u16 reserved; char p4a8[0x6]; u16 active; char p4b0[0x8]; Character *first_free; Character *last_free; int free_count; };
extern "C" char D_803c8678[];
extern "C" void Character_Deactivate(Character *);
extern "C" void Burns_RemoveCharacter(void *, Character *);
extern "C" void ActiveCharacters_Deactivate(ActiveCharacters *o, Character *c, int type, u8 release) {
    Character_Deactivate(c);
    Burns_RemoveCharacter(D_803c8678, c);
    if (!c->flags239.b5) o->active--;
    o->kinds[type]->Remove(c);
    if (release && (u32)(c - o->characters) >= o->reserved) {
        if (!o->first_free) {
            o->last_free = c;
            o->first_free = c;
            c->next_free = 0;
            c->prev_free = 0;
        } else {
            o->last_free->next_free = c;
            c->prev_free = o->last_free;
            c->next_free = 0;
            o->last_free = c;
        }
        o->free_count++;
    }
}
