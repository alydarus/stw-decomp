/* 8005c690 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_FreeCorpses; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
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
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct E { char p[0xc4]; int char_type; char pc8[0x239 - 0xc8]; F8 flags239; char p23a[0x248 - 0x23a]; E *next_corpse; char p24c[0x604 - 0x24c]; E *prev_free; E *next_free; char p60c[0xea0 - 0x60c]; };
struct E;
struct W { char p[0x50];
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void Remove(E *);
};
struct O { char p[8]; E *characters; char pc[0xa8 - 0xc]; W *kinds[0x55]; char p1fc[0x4a4 - 0x1fc]; short corpse_count; u16 reserved; char p4a8[0x4ae - 0x4a8]; u16 active; char p4b0[0x4b8 - 0x4b0]; E *first_free; E *last_free; int free_count; E *first_corpse; E **corpse_link; };
extern "C" {
extern char D_803c8678[];
void Character_Deactivate(E *);
void Burns_RemoveCharacter(char *, E *);
void ActiveCharacters_FreeCorpses(O *o);
}
void ActiveCharacters_FreeCorpses(O *o) {
    E *e = o->first_corpse;
    while (e) {
        E *n = e->next_corpse;
        int k;
        o->corpse_count--;
        k = e->char_type;
        Character_Deactivate(e);
        Burns_RemoveCharacter(D_803c8678, e);
        if (!e->flags239.a2) o->active--;
        o->kinds[k]->Remove(e);
        if ((unsigned)(e - o->characters) >= o->reserved) {
            if (o->first_free == 0) {
                o->last_free = e;
                o->first_free = e;
                e->next_free = 0;
                e->prev_free = 0;
            } else {
                o->last_free->next_free = e;
                e->prev_free = o->last_free;
                e->next_free = 0;
                o->last_free = e;
            }
            o->free_count++;
        }
        e->flags239.a2 = 0;
        e = n;
    }
    o->corpse_link = &o->first_corpse;
    o->first_corpse = 0;
}
