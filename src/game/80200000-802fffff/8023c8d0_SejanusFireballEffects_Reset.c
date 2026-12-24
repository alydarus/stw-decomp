/* SejanusFireballEffects_Reset @ 8023c8d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:8020f0a8) - worker B */
#include "match/ctx.h"
typedef struct S8023c8d0 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S8023c8d0;
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, void *);
void SejanusFireballEffects_Reset(S8023c8d0 *p) {
    char *e; int z = 0; int i;
    for (i = z; i < p->x4; i++) {
        e = ((char **)p->xc)[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, (e + 4));
        *(int *)(e + 0xc) = z;
    }
    p->x4 = 0;
}
