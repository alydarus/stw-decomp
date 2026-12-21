/* 802001dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802001dc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 801ffee8 constructs eight 0x54-byte bolts at +0x14.
   GC 80200dbc tests kind and dispatches through pattern. 80200268 uses the pairs as indices into D_803d6824. */
#include "match/ctx.h"

typedef struct {
    u8 indices[20][2];
    char pad28[0x54 - 0x28];
} Bolt;

typedef struct {
    char pad0[0x10];
    int kind;
    Bolt bolt[8];
    char pad2b4[0x738 - 0x2b4];
    void *pattern;
} Plasma;

extern int sda_m6630;
void fn_80200cf8(Plasma *);
/* GC 802060cc forwards to 8007c128, which returns a 15-bit integer. */
int fn_802060c0(void *);

void fn_802001dc(Plasma *p) {
    int i;
    unsigned j;
    fn_80200cf8(p);
    p->kind = 9;
    p->pattern = 0;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 20; j++) {
            p->bolt[i].indices[j][0] = fn_802060c0(&sda_m6630);
            p->bolt[i].indices[j][1] = fn_802060c0(&sda_m6630);
        }
    }
}
