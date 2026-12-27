/* find_in_list @ 80023f6c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Name: 1 if the character is among the items; the pair of HitList_Add 80023fa4. */
/* the list of 80023fa4, which stores an item at items[count] and adds one to count; 801dbb80 keeps the fighters already struck in it */
#include "match/ctx.h"
typedef struct List { void *items[5]; u8 count; } List;
int HitList_Contains(List *list, void *item) {
    int i;
    for (i = 0; i < list->count; i++) {
        if (list->items[i] == item) return 1;
    }
    return 0;
}
