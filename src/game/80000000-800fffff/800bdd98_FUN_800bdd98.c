/* FUN_800bdd98 @ 800bdd98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* UserInterface and its parts as in 800731bc */
#include "match/ctx.h"

typedef struct UserInterface {
    char p0[0x1ac8];
    char x1ac8[0x158];
    char x1c20[0x14];
    char x1c34[0x10];
    char x1c44[0x10];
    int x1c54;
    int x1c58;
    u8 x1c5c;
    f32 x1c60;
} UserInterface;
void fn_800ce994(void *);
void fn_800d1360(void *);

void fn_800bdd98(UserInterface *ui) {
    ui->x1c5c = 1;
    ui->x1c60 = 0.0f;
    fn_800ce994(ui->x1ac8);
    fn_800d1360(ui->x1c34);
}
