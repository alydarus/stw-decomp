/* 8005af3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005af3c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   active, max_active, min_free: 8005c9d0 clears corpses while max_active - min_free - active is under 10; 8005bf10 adds one to active.
   sorted, order: 8005d1b8 sorts the first list, 8005cf8c walks the second one after 8005ce28.
   reserved: characters below this index never go to the free list (8005b1c8). in_update: 8005c9d0 sets this around 8005ce28. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Character;
struct CharacterArray { Character *p; int n; };
struct IndexArray { int *p; int n; };
struct Heap;
struct ActiveCharacters { char p0[0x8]; CharacterArray characters; u32 count; IndexArray order; int order_count; u8 in_update; char p21[0x485]; u16 reserved; u16 size; u16 max_active; u16 min_free; u16 active; };
extern Heap D_8034df78;
extern IndexArray sda_m6f78;
extern "C" void fn_8003c450(Heap *, int);
extern "C" void fn_8004029c(Character *);
extern "C" void fn_80049c1c(ActiveCharacters *, int, const char *);
extern "C" void fn_8005b1c8(ActiveCharacters *);
extern "C" void fn_8005dc74(IndexArray *, int, const char *);
extern "C" void fn_8005dd10(IndexArray *, int, const char *);
extern "C" void fn_8005ddac(CharacterArray *, int, const char *);
extern "C" void fn_8005af3c(ActiveCharacters *o, int first_free, u32 total) {
    o->size = total;
    o->reserved = first_free;
    o->count = total;
    o->active = 0;
    if (total) o->max_active = total;
    else o->max_active = o->size;
    o->min_free = 10;
    fn_8003c450(&D_8034df78, total);
    fn_8005ddac(&o->characters, o->size, 0);
    fn_8004029c(o->characters.p);
    fn_8005dd10(&o->order, o->size, 0);
    o->in_update = 0;
    o->order_count = 0;
    fn_8005b1c8(o);
    fn_80049c1c(o, o->size, 0);
    fn_8005dc74(&sda_m6f78, o->size, 0);
}
