/* BattleTables_ClearRows @ 801f6c34  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary (0x55 rows of 0x1a0 bytes at 0x803cce48). */
#include "match/ctx.h"

/* 0x33 {id, value} pairs closed by a {0x184, 0x5d6} pair: the same 8-byte entry that 8003b7d8 scans up to id 0x184. */
typedef struct { int x0; s16 x4; } E_801f6c34;
typedef struct { E_801f6c34 x0[0x34]; } R_801f6c34;
extern R_801f6c34 D_803cce48[0x55];

void BattleTables_ClearRows(u8 *ready) {
    int i;
    for (i = 0; i < 0x55; i++) {
        R_801f6c34 *r = &D_803cce48[i];
        int j;
        for (j = 0; j < 0x33; j++) {
            r->x0[j].x0 = j + 0x14d;
            r->x0[j].x4 = 0;
        }
        r->x0[0x33].x0 = 0x184;
        r->x0[0x33].x4 = 0x5d6;
    }
}
