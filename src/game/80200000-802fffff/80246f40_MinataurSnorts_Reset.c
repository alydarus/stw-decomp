/* MinataurSnorts_Reset @ 80246f40  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
typedef struct S80246f40 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80246f40;
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, void *);
void MinataurSnorts_Reset(S80246f40 *p) {
    char *e; int z = 0; int i;
    for (i = z; i < p->x4; i++) {
        e = ((char **)p->xc)[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, (e + 0xc));
        *(int *)(e + 0x10) = z;
    }
    p->x4 = 0;
}
