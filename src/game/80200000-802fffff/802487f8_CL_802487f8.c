/* CL_802487f8 @ 802487f8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:802118a0) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The list the level object keeps at +0x40; the debug text of 801ab1ec calls it m_hydra_gibs.
   capacity, count, items and active: set by the init 802488dc. */
/* The empty loop is present in the DOL. The branch at 80248808 targets itself. */
#include "match/ctx.h"
typedef struct List {
    s32 capacity;
    s32 count;
    void *items;
    void **active;
} List;
void fn_802487f8(List *list) {
    s32 n = list->count;
    s32 i;
    for (i = 0; i < n; i++) {}
    list->count = 0;
}
