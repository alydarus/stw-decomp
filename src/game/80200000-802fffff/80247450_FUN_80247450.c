/* FUN_80247450 @ 80247450  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The list the level object keeps at +0x40; the debug text of 801ab1ec calls it m_hydra_gibs.
   capacity, count, items and active: set by the init 802488dc, which hands each item its index (80248ab8). pieces: the array 802474bc fills. */
#include "match/ctx.h"
typedef struct Gib {
    int x0;
    int index;
    void *pieces;
} Gib;
typedef struct List {
    int capacity;
    int count;
    Gib *items;
    Gib **active;
} List;
s32 fn_802474bc(Gib *, s32, s32);
s32 fn_80247450(List *list, s32 character, s32 bone) {
    s32 count = list->count;
    if (count < list->capacity) {
        fn_802474bc(list->active[count], character, bone);
        count = list->count;
        list->count = count + 1;
        return list->active[count]->index;
    }
    return -1;
}
