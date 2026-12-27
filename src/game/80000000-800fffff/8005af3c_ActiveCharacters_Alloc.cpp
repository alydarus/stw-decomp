/* 8005af3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_Alloc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   active, max_active, min_free: 8005c9d0 clears corpses while max_active - min_free - active is under 10; 8005bf10 adds one to active.
   sorted, order: 8005d1b8 sorts the first list, 8005cf8c walks the second one after 8005ce28.
   reserved: characters below this index never go to the free list (8005b1c8). in_update: 8005c9d0 sets this around 8005ce28. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Character;
struct CharacterArray { Character *p; int n; };
struct IndexArray { int *p; int n; };
struct Heap;
struct ActiveCharacters { char p0[0x8]; CharacterArray characters; u32 count; IndexArray spawned_in_post_update; int spawned_in_post_update_count; u8 in_update; char p21[POOL_AT(0x4a6) - 0x21]; u16 reserved; u16 size; u16 max_active; u16 min_free; u16 active; };
extern Heap D_8034df78;
extern IndexArray sda_m6f78;
extern "C" void PoseCache_Alloc(Heap *, int);
extern "C" void Character_create_progress(Character *);
extern "C" void PtrArray_Alloc_character_b(ActiveCharacters *, int, const char *);
extern "C" void ActiveCharacters_InitFreeList(ActiveCharacters *);
extern "C" void Array8_Alloc_active_characters(IndexArray *, int, const char *);
extern "C" void PtrArray_Alloc_active_characters(IndexArray *, int, const char *);
extern "C" void ActiveCharacters_ctor(CharacterArray *, int, const char *);
extern "C" void ActiveCharacters_Alloc(ActiveCharacters *o, int first_free, u32 total) {
    o->size = total;
    o->reserved = first_free;
    o->count = total;
    o->active = 0;
    if (total) o->max_active = total;
    else o->max_active = o->size;
    o->min_free = 10;
    PoseCache_Alloc(&D_8034df78, total);
    ActiveCharacters_ctor(&o->characters, o->size, 0);
    Character_create_progress(o->characters.p);
    PtrArray_Alloc_active_characters(&o->spawned_in_post_update, o->size, 0);
    o->in_update = 0;
    o->spawned_in_post_update_count = 0;
    ActiveCharacters_InitFreeList(o);
    PtrArray_Alloc_character_b(o, o->size, 0);
    Array8_Alloc_active_characters(&sda_m6f78, o->size, 0);
}
