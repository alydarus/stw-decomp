/* BattleTable_FindAnimFile @ 8003b3a8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, review and correction: GPT-6.2 Astra)
 * Looks a key up in row `row` of the table at 0x80336fc8 (four list pointers per row): each list that is set is
 * walked through its 8-byte entries until the end key 0x184, and the halfword at +0x4 of the first entry whose
 * word at +0x0 equals the key is returned; 0 when no list has it.
 * The clean source of 8003b2c8 declares the entries and the four-list Row in context/8003b414.md.
 * GC 0x8003b3b8 forms the row address before the loop; 0x8003b3c4 indexes it on every iteration.
 * Caller 801da984 sign-extends the returned halfword at 0x801dacdc. */
#include "match/ctx.h"

typedef struct {
    int id;
    short h4;
    short h6;
} E;

typedef struct { E *r[4]; } Row;

extern Row D_80336fc8[];

s16 BattleTable_FindAnimFile(int row, int key) {
    E *e;
    Row *r;
    u8 k;
    int j;

    r = &D_80336fc8[row];
    for (k = 0; k < 4; k++) {
        e = r->r[k];
        if (e) {
            for (j = 0; e[j].id != 0x184; j++) {
                if (e[j].id == key) {
                    return e[j].h4;
                }
            }
        }
    }
    return 0;
}
