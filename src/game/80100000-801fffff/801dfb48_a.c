/* a @ 801dfb48  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char gBlk[]; extern char tab[];
void base(void *); void del(void *);
void *fn_801dfb48(void *t, short n) { if (t) { if (((unsigned char *)gBlk)[0x1168] == 0) { tab[8] = 0; *(float *)(tab + 0xc) = 1.0f; base(gBlk); } if (n > 0) del(t); } return t; }
