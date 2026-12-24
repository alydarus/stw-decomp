/* StandardGib_Draw @ 8021dc20 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) elem loop */
#include "include/shared/types.h"
/* include/transform_8021dc70.h has all of a piece */
typedef struct GibPiece { char x0[0xc]; char xc[0x70]; } GibPiece;
typedef struct StandardGib {
    char p0[0x10];
    GibPiece *pieces;
} StandardGib;
void DrawList_AddTransformed(void *, void *);
void StandardGib_Draw(StandardGib *gib) {
    int i;
    for (i = 0; i < 39; i++) {
        GibPiece *piece = &gib->pieces[i];
        DrawList_AddTransformed(piece, piece->xc);
    }
}
