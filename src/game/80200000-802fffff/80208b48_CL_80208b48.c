/* CL_80208b48 @ 80208b48  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802086cc allocates +8 (0x1308 per entry) and +0xc (pointers) using +4.
   80208cec removes from the active prefix counted at +5. Field as in 80209b74. */
#include "match/ctx.h"

typedef struct { char data[0x1308]; } Field;
typedef struct {
    char pad0[4];
    u8 capacity;
    u8 activeCount;
    Field *items;
    Field **entries;
} S802086cc;

void fn_80208efc(Field *);

void fn_80208b48(S802086cc *p) {
    u8 i;
    for (i = 0; i < p->activeCount; i++) {
        fn_80208efc(p->entries[i]);
    }
    for (i = 0; i < p->capacity; i++) {
        p->entries[i] = &p->items[i];
    }
    p->activeCount = 0;
}
