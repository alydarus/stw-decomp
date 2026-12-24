/* 801a375c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBallPool_StopAll; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages.
   +0x14 is the page pool (0x801a31d0): number of pages, used bits at +0x28. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[4]; int cnt; int used; char *base; char **tab; u32 pages; char q[4]; int pages_used; u16 h20; char r[6]; u8 *used_bits; } O;
extern void PriestessBall_Reset(char *);
static inline void tail(O *o, u32 z) {
    u32 j;
    o->pages_used = z;
    o->h20 = z;
    for (j = z; j < (o->pages + 7) >> 3; j++) o->used_bits[j] = z;
}
void PriestessBallPool_StopAll(O *o) {
    int i;
    int k;
    for (k = 0; k < o->used; k++) {
    }
    for (i = 0; i < o->used; i++) PriestessBall_Reset(o->tab[i]);
    for (k = 0; k < o->cnt; k++) o->tab[k] = o->base + k * 0x1a98;
    tail(o, 0);
    o->used = 0;
}
