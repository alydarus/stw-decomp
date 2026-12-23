/* UserInterface_dtor @ 8007475c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name (gama20000, PR 186): 80074160 passes the object stored at 80073408, before the text "After loading UI" (802eef7e). */
#include "match/ctx.h"
/* the parts of the user interface, each with its own destructor; not named by any text */
typedef struct UserInterface {
    char x0[0xd0];
    char xd0[0x188 - 0xd0];
    char x188[0x1c4 - 0x188];
    char x1c4[0x1f8 - 0x1c4];
    char x1f8[8];
    char x200[0x1a][0x68];
    char pc90[0xca0 - 0xc90];
    char xca0[0xcbc - 0xca0];
    char xcbc[0xcd4 - 0xcbc];
    char xcd4[0x1c44 - 0xcd4];
    char x1c44[0x1c54 - 0x1c44];
    char x1c54[4];
} UserInterface;
extern char fn_800746f4[];
void fn_800746a8(char *);
void fn_800bdf44(char *, s32);
void fn_800c24d4(char *, s32);
void fn_800c3194(char *, s32);
void fn_800c4cf4(char *, s32);
void fn_800c6090(char *, s32);
void fn_800c8f80(char *, s32);
void fn_800cadb0(char *, s32);
void fn_800d163c(char *, s32);
void fn_80268d78(UserInterface *);
void __destroy_arr(void *, char *, s32, s32);

UserInterface *UserInterface_dtor(UserInterface *ui, s16 del) {
    char *lines;

    if (ui != 0) {
        if (ui->x1c54 != 0) {
            fn_800746a8(ui->x1c54);
        }
        fn_800c6090(ui->x1c44, -1);
        fn_800cadb0(ui->xcd4, -1);
        fn_800d163c(ui->xcbc, -1);
        fn_800c8f80(ui->xca0, -1);
        if (ui->x1f8 != 0) {
            lines = ui->x200[0];
            if (lines != 0) {
                __destroy_arr(lines, fn_800746f4, 0x68, 0x1a);
            }
        }
        fn_800c3194(ui->x1c4, -1);
        fn_800c24d4(ui->x188, -1);
        fn_800c4cf4(ui->xd0, -1);
        fn_800bdf44(ui->x0, -1);
        if (del > 0) {
            fn_80268d78(ui);
        }
    }
    return ui;
}
