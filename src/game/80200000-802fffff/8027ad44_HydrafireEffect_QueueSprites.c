/* HydrafireEffect_QueueSprites @ 8027ad44  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
extern char D_8038b774[];
void Handle__8ItemListFPC7Message(char *, char *);
struct T { char p0[0x24]; u16 idx[8]; char p[0xb70 - 0x34]; char *f1a34; };
void HydrafireEffect_QueueSprites(struct T *t) {
    u32 i;
    for (i = 0; i < 5; i++) {
        Handle__8ItemListFPC7Message(D_8038b774, *(char **)(t->f1a34 + 0x10) + t->idx[i] * 8);
    }
}
