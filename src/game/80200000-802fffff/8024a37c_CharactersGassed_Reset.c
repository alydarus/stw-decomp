/* CharactersGassed_Reset @ 8024a37c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
typedef struct S8024a37c {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S8024a37c;
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, void *);
void CharactersGassed_Reset(S8024a37c *p) {
    char *e; int z = 0; int i;
    for (i = z; i < p->x4; i++) {
        e = ((char **)p->xc)[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, (e + 4));
        *(int *)(e + 8) = z;
    }
    p->x4 = 0;
}
