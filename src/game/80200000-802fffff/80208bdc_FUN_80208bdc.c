/* FUN_80208bdc @ 80208bdc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop f31; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802086cc allocates +8 (0x1308 per entry) and +0xc (pointers) using +4.
   80208cec removes from the active prefix counted at +5. Field as in 80209b74.
   GC 80208c14 tests the low byte of the update result. */
#include "match/ctx.h"

typedef struct { char data[0x1308]; } Field;
typedef struct {
    char pad0[4];
    u8 capacity;
    u8 activeCount;
    Field *items;
    Field **entries;
} S802086cc;

u8 fn_80209b74(Field *, f32);
void fn_802093b4(Field *);

void fn_80208bdc(S802086cc *p, f32 dt) {
    int i;
    for (i = 0; i < p->activeCount; i++) {
        if (fn_80209b74(p->entries[i], dt) == 0) {
            u8 last;
            p->activeCount--;
            fn_802093b4(p->entries[i]);
            last = p->activeCount;
            if (last != i) {
                Field *moved = p->entries[last];
                p->entries[last] = p->entries[i];
                p->entries[i] = moved;
            }
        }
    }
}
