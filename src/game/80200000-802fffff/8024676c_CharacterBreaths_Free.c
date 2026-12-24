/* CharacterBreaths_Free @ 8024676c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor w/ test; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The list the level object keeps at +0x0; the debug text of 801ab1ec calls it m_character_breaths.
   capacity, count, items, active and index: set by the init 802468ac. effect: handle into the effect table,
   the type of the second argument of 80194014. character is the argument of 80246b3c, forwarded by 801abf00. */
#include "match/ctx.h"
typedef struct Entry {
    u8 x0;
    float x4;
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
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, int *, int);
void Memory_Free(void *);
void __destroy_new_array(void *, void (*)(void));
void CharacterBreathEntry_dtor(void);
void CharacterBreaths_Free(List *list) {
    Entry *e;
    int zero = 0;
    int i;
    for (i = zero; i < list->count; i++) {
        e = list->active[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e->effect) != 0) {
            SpriteEffectsManager_StopEffect(sda13_m6a54, &e->effect, 1);
        }
        e->character = (void *)zero;
    }
    list->count = 0;
    if (list->items != 0) {
        __destroy_new_array(list->items, CharacterBreathEntry_dtor);
        list->items = 0;
    }
    if (list->active != 0) {
        Memory_Free(list->active);
        list->active = 0;
    }
}
