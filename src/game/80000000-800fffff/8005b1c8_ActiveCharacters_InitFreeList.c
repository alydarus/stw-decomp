/* 8005b1c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_InitFreeList; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   corpses: 8005bf10 takes the first of the list at +0x4c4 and, if there is none, prints "Failed to find a corpse to
   deactivate.  Num available to deactivate SHOULD be: %d" with the count at +0x4a4. 8005c25c puts characters into it.
   free list (+0x4b8 first, +0x4bc last, +0x4c0 count, links at Character +0x604/+0x608): 8005b1c8 fills it, 8005bf10 takes from it.
   characters, size, reserved: 8005af3c (reserved is its second argument, size the third). */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef unsigned short u16;
typedef struct Character { char p[0x604]; struct Character *prev_free; struct Character *next_free; char q[0xea0 - 0x60c]; } Character;
typedef struct { char p[0x608]; Character *arr[1]; } BN;
typedef struct { char p[8]; Character *characters; char pc[POOL_AT(0x4a4) - 0xc]; u16 corpse_count; u16 reserved; u16 size; char p4aa[0x4b8 - 0x4aa]; Character *first_free; Character *last_free; int free_count; void *first_corpse; void **corpse_link; } ActiveCharacters;
void ActiveCharacters_InitFreeList(ActiveCharacters *o) {
    int i;
    Character *e;
    unsigned j;
    o->first_corpse = 0;
    o->corpse_link = &o->first_corpse;
    o->corpse_count = 0;
    o->last_free = 0;
    o->first_free = 0;
    o->free_count = 0;
    for (i = 0; i < o->size; i++) {
        *(Character **)((char *)((BN *)o->characters)->arr + i * sizeof(Character)) = 0;
        o->characters[i].prev_free = 0;
    }
    for (j = o->reserved; j < o->size; j++) {
        e = &o->characters[j];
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
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, prev_free, Shared_Character, prev_free) && AT(Character, next_free, Shared_Character, next_free) && sizeof(Character) == sizeof(Shared_Character));
SAME_LAYOUT(BN, AT(BN, arr, Shared_Character, next_free));
