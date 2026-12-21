/* FUN_80248818 @ 80248818 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The list the level object keeps at +0x40; the debug text of 801ab1ec calls it m_hydra_gibs.
   capacity, count, items and active: set by the init 802488dc. */
#include "match/ctx.h"
typedef struct List {
    int capacity;
    int count;
    void *items;
    void **active;
} List;
void fn_8024886c(void *);
void fn_80248818(List *list) {
    int i;
    for (i = 0; i < list->count; i++) {
        fn_8024886c(list->active[i]);
    }
}
