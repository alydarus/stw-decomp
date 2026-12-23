/* FUN_800bd604 @ 800bd604  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* UserInterface and its parts as in 800731bc */
#include "match/ctx.h"

typedef struct UserInterface {
    char p0[0x1f8];
    char x1f8[0xab8];
    char pcb0[0x1c5c - 0xcb0];
    u8 x1c5c;
} UserInterface;
void fn_800c8e48(void *);

void fn_800bd604(UserInterface *ui) {
    if (ui->x1c5c != 0) {
        fn_800c8e48(ui->x1f8);
    }
}
