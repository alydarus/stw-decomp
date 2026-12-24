/* HighlightMarkers_Draw @ 8021375c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
#include "match/ptrpool.h"
void HighlightMarker_Draw(void *);
void HighlightMarkers_Draw(PtrPool *p) {
    int i;
    for (i = 0; i < p->count; i++) {
        HighlightMarker_Draw(p->items[i]);
    }
}
