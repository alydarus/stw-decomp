/* CharactersGassed_Contains @ 8024a528  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The list the level object keeps at +0xc0; the debug text of 801ab1ec calls it m_characters_gassed.
   capacity, count, items, active and index: set by the init 8024a3e8. effect: handle that 8024a37c hands to 80193e28.
   Returns whether the character is in the list. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Entry {
    s32 index;
    s32 effect;
    void *character;
};
struct List {
    s32 capacity;
    s32 count;
    struct Entry *items;
    struct Entry **active;
};
s32 CharactersGassed_Contains(struct List *list, void *character) {
    s32 i;
    for (i = 0; i < list->count; i++) {
        struct Entry *e = list->active[i];
        if (e->character == character) return 1;
    }
    return 0;
}
