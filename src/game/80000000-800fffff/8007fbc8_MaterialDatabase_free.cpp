/* MaterialDatabase_free @ 8007fbc8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007fbc8; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: clears the counts that 8007f230, 8007f4f4 and 8007f714 set and frees the blocks that 8007ec28 allocated. */
//CPP
#include "match/ctx.h"


extern int sda_m7430, sda_m7438, sda_m7448;    /* counts */
extern void *sda_m7408, *sda_m7414, *sda_m741c, *sda_m7428;
extern "C" {
void fn_8023de64(void);
void TextureSets_FreeAll(void);
void fn_80268d78(void *);
}
extern "C" void MaterialDatabase_free(void *unused) {
    sda_m7430 = 0;
    sda_m7448 = 0;
    sda_m7438 = 0;
    fn_8023de64();
    fn_80268d78(sda_m7428);
    if (sda_m741c) fn_80268d78(sda_m741c);
    if (sda_m7414) fn_80268d78(sda_m7414);
    if (sda_m7408) fn_80268d78(sda_m7408);
    TextureSets_FreeAll();
}
