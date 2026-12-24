/* 801f6cac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BattleTables_SetUp; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f6c10 passes the ready byte. 801f6c34 fills the same 85 rows and 8003b7d8 reads
 * signed id/value pairs through D_80336fc8 until id 0x184. */
#include "match/ctx.h"

typedef struct { int id; s16 value; } Entry;
typedef struct { Entry entries[0x34]; } Row;
typedef struct { Row *p; char p4[0xc]; } R;

extern Row D_803cce48[0x55];
extern R D_80336fc8[];

static inline void init_rows(u8 *ready) {
    int i;

    *ready = 1;
    for (i = 0; i < 0x55; i++) {
        Row *row = &D_803cce48[i];
        int j;
        for (j = 0; j < 0x33; j++) {
            row->entries[j].id = j + 0x14d;
            row->entries[j].value = 0;
        }
        row->entries[0x33].id = 0x184;
        row->entries[0x33].value = 0x5d6;
    }
}

void BattleTables_SetUp(u8 *ready) {
    int i;

    init_rows(ready);
    for (i = 0; i < 0x55; i++) {
        D_80336fc8[i].p = &D_803cce48[i];
    }
    D_80336fc8[0x50].p = D_803cce48;
    D_80336fc8[0x51].p = D_803cce48;
    D_80336fc8[0x52].p = D_803cce48;
    D_80336fc8[0x53].p = D_803cce48;
    D_80336fc8[0x54].p = D_803cce48;
}
