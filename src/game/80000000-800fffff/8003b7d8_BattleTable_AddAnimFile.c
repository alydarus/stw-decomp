/* BattleTable_AddAnimFile @ 8003b7d8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. Table at 0x80336fc8: 16-byte rows whose first word points to {id, value} pairs ending at id 0x184 (see 801f6c34). */
#include "match/ctx.h"

typedef struct { int x0; s16 x4; } E_8003b7d8;
typedef struct { E_8003b7d8 *x0; char p4[0xc]; } T_8003b7d8;
extern T_8003b7d8 D_80336fc8[];

int BattleTable_AddAnimFile(int k, s16 v) {
    E_8003b7d8 *e = D_80336fc8[k].x0;
    int slot = -1;
    int i = 0;

    while (e[i].x0 != 0x184) {
        E_8003b7d8 *p = &e[i];
        int id = p->x0;
        s16 cur = p->x4;
        if (cur == v) {
            return id;
        }
        if (cur == 0 && slot == -1) {
            slot = i;
        }
        i++;
    }
    if (slot != -1) {
        e[slot].x4 = v;
        return e[slot].x0;
    }
    return 0x184;
}
