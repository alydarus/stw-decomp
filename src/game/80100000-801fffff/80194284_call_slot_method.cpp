/* call_slot_method @ 80194284  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct O { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(int); };
extern "C" int fn_80194284(char *p, int idx) {
    if (idx != -1) {
        struct S { char pad[0xc]; int tab[1]; } *sp = (struct S *)p; int k = sp->tab[idx];
        if (k != -1) {
            char *e = p + k * 12;
            return (*(O **)(e + 0x7e4))->v7(*(int *)(e + 0x7e0));
        }
    }
    return 0;
}
