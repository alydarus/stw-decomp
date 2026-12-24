/* Hints_ForgetAllShown @ 80254ff8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct V { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); };
extern int D_80449338[];
struct T { char p0[0xc8]; V **arr; u32 n; int fd0; float fd4; char pd8[8]; float fe0; char pe4[0x12]; u8 bf6; char pf7[0x67d]; u16 h774; u16 h776; };
extern "C" void Hints_ForgetAllShown(T *t) {
    u8 i; u8 j;
    t->fd0 = 0;
    t->fd4 = 0.0f;
    t->h774 = 0;
    t->h776 = 0;
    t->fe0 = 0.0f;
    t->bf6 = 0;
    for (i = 0; i < 38; i++) D_80449338[i] = 3;
    for (j = 0; j < t->n; j++) t->arr[j]->v5();
}
