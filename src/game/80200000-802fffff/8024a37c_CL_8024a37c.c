/* CL_8024a37c @ 8024a37c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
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
void fn_80193e28(void *, int *);
void fn_8024a37c(List *list) {
    Entry *e;
    int zero = 0;
    int i;
    for (i = zero; i < list->count; i++) {
        e = list->active[i];
        fn_80193e28(sda13_m6a54, &e->effect);
        e->character = (void *)zero;
    }
    list->count = 0;
}
