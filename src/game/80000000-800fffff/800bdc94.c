/* 800bdc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bdc94 */
#include "match/user_interface.h"
extern char D_8038b774[];
extern void fn_800d1a5c(void *), Start__5ScoreFv(void *), ClearAll__8MessagesFv(void *), Hide__8TextPairFv(void *), Hide__17TextLine_800d15d8Fv(void *), fn_800a9508(void *, int), fn_800746a8(void *);
void fn_800bdc94(UserInterface *ui) {
    unsigned i;
    fn_800d1a5c(ui->xcbc);
    Start__5ScoreFv(ui);
    ClearAll__8MessagesFv(ui->x1ac8);
    Hide__8TextPairFv(ui->x1c20);
    Hide__17TextLine_800d15d8Fv(ui->x1c34);
    for (i = 0; i < ui->sprite_count; i++) {
        fn_800a9508(D_8038b774, ui->sprites[i].x4);
    }
    fn_800746a8(&ui->sprites);
}
