/* 800bdc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bdc94 */
#include "match/user_interface.h"
extern char D_8038b774[];
extern void fn_800d1a5c(void *), fn_800bfb04(void *), fn_800d0d64(void *), fn_800d12b4(void *), fn_800d15d8(void *), fn_800a9508(void *, int), fn_800746a8(void *);
void fn_800bdc94(UserInterface *ui) {
    unsigned i;
    fn_800d1a5c(ui->xcbc);
    fn_800bfb04(ui);
    fn_800d0d64(ui->x1ac8);
    fn_800d12b4(ui->x1c20);
    fn_800d15d8(ui->x1c34);
    for (i = 0; i < ui->sprite_count; i++) {
        fn_800a9508(D_8038b774, ui->sprites[i].x4);
    }
    fn_800746a8(&ui->sprites);
}
