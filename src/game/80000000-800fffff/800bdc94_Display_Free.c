/* 800bdc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Display_Free */
#include "match/user_interface.h"
extern char D_8038b774[];
extern void OverlaySprites_Free(void *), Start__5ScoreFv(void *), ClearAll__8MessagesFv(void *), Hide__8TextPairFv(void *), Hide__17TextLine_800d15d8Fv(void *), SpriteManager_Free(void *, int), Free__9PageArrayFv(void *);
void Display_Free(UserInterface *ui) {
    unsigned i;
    OverlaySprites_Free(ui->xcbc);
    Start__5ScoreFv(ui);
    ClearAll__8MessagesFv(ui->x1ac8);
    Hide__8TextPairFv(ui->x1c20);
    Hide__17TextLine_800d15d8Fv(ui->x1c34);
    for (i = 0; i < ui->sprite_count; i++) {
        SpriteManager_Free(D_8038b774, ui->sprites[i].x4);
    }
    Free__9PageArrayFv(&ui->sprites);
}
