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
extern char __dt__15Object_800d874cFv[];
void Free__9PageArrayFv(char *);
void __dt__5ScoreFv(char *, s32);
void __dt__4PageFv(char *, s32);
void fn_800c3194(char *, s32);
void fn_800c4cf4(char *, s32);
void RoundTimer_dtor(char *, s32);
void __dt__17TextLine_800c8f80Fv(char *, s32);
void __dt__8TextListFv(char *, s32);
void __dt__5ListsFv(char *, s32);
void fn_80268d78(UserInterface *);
void __destroy_arr(void *, char *, s32, s32);

UserInterface *UserInterface_dtor(UserInterface *ui, s16 del) {
    char *lines;

    if (ui != 0) {
        if (ui->x1c54 != 0) {
            Free__9PageArrayFv(ui->x1c54);
        }
        RoundTimer_dtor(ui->x1c44, -1);
        __dt__8TextListFv(ui->xcd4, -1);
        __dt__5ListsFv(ui->xcbc, -1);
        __dt__17TextLine_800c8f80Fv(ui->xca0, -1);
        if (ui->x1f8 != 0) {
            lines = ui->x200[0];
            if (lines != 0) {
                __destroy_arr(lines, __dt__15Object_800d874cFv, 0x68, 0x1a);
            }
        }
        fn_800c3194(ui->x1c4, -1);
        __dt__4PageFv(ui->x188, -1);
        fn_800c4cf4(ui->xd0, -1);
        __dt__5ScoreFv(ui->x0, -1);
        if (del > 0) {
            fn_80268d78(ui);
        }
    }
    return ui;
}
