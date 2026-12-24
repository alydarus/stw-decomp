/* SkeletalGib_Draw @ 802247f4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) elem loop */
#include "match/gib.h"
void DrawList_AddTransformed(const void *model, void *instance);
void SkeletalGib_Draw(SimpleGib *gib) {
    int i;
    for (i = 0; i < 12; i++) {
        SimpleGibPiece *piece = &gib->pieces[i];
        DrawList_AddTransformed(&piece->model, &piece->colour);
    }
}
