/* CharactersGassed_Free @ 8024a2d8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The list the level object keeps at +0xc0; the debug text of 801ab1ec calls it m_characters_gassed.
   capacity, count, items, active and index: set by the init 8024a3e8. effect: handle into the effect table,
   the type of the second argument of 80193e28. character: 801abeac hands the same key to 8024a6f4. */
#include "match/ctx.h"
typedef struct Entry {
    int index;
    int effect;
    void *character;
} Entry;
typedef struct List {
    int capacity;
    int count;
    Entry *items;
    Entry **active;
} List;
extern void *sda13_m6a54; /* effect table */
void SpriteEffectsManager_RemoveEffect(void *, int *);
void Memory_Free(void *);
void __destroy_new_array(void *, void (*)(void));
void CharacterGassedEntry_dtor(void);
void CharactersGassed_Free(List *list) {
    Entry *e;
    int zero = 0;
    int i;
    for (i = zero; i < list->count; i++) {
        e = list->active[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &e->effect);
        e->character = (void *)zero;
    }
    list->count = 0;
    if (list->items != 0) {
        __destroy_new_array(list->items, CharacterGassedEntry_dtor);
        list->items = 0;
    }
    if (list->active != 0) {
        Memory_Free(list->active);
        list->active = 0;
    }
}
