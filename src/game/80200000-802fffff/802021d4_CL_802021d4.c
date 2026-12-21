/* CL_802021d4 @ 802021d4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* plasma.cpp: replaced pointer+offset arithmetic with struct; Character+0xe50 (3664) proven to be Highlight
   (8003fa74 constructs Highlights at +0xe40 via 800e2484, Highlight member at +0x10 = +0xe50; passed to 800e288c). */
/* GC 802010dc..80201100 passes Plasma::x2c4, from, to and the Bolt array. GC 80202508 uses the second argument as a Bolt. */
#include "match/ctx.h"

typedef struct Highlight { char data[0x1c]; } Highlight;
typedef struct Character { char p0[0xe50]; Highlight highlight; } Character;
typedef struct Bolt { char pad[0x54]; } Bolt;
typedef struct Pattern_2c4 {
    void *vtbl;
    void *x4;
    Character *x8;
    u8 xc;
} Pattern_2c4;

void fn_800e288c(Highlight *);
void fn_80202508(Pattern_2c4 *, Bolt *);

void fn_802021d4(Pattern_2c4 *t, void *a, Character *b, Bolt *arr, u8 n) {
    int i;
    t->x4 = a;
    t->x8 = b;
    t->xc = 16;
    for (i = 0; i < n; i++) {
        fn_80202508(t, &arr[i]);
    }
    fn_800e288c(&t->x8->highlight);
}
