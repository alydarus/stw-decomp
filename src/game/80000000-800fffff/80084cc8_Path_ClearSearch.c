/* Path_ClearSearch @ 80084cc8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Path as in 80084c8c / 80084eb0: +0 is the heap of open links, whose first word is its count. */
#include "match/ctx.h"

typedef struct Heap { u32 count; } Heap;
typedef struct Ref { char p0[0x94]; s8 slot; } Ref;
typedef struct Path {
    Heap *heap;
    char p4[0x60 - 4];
    s16 link_count;
    char p62[0x70 - 0x62];
    Ref *self;
} Path;
extern s32 sda_m7ec8;
void PathMarks_ClearSlot(s32);

void Path_ClearSearch(Path *path) {
    if (path->self->slot != -1) {
        path->heap->count = 0;
        PathMarks_ClearSlot(sda_m7ec8);
    }
    path->link_count = 0;
}
