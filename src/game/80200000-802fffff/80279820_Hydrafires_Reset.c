/* Hydrafires_Reset @ 80279820  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-q) - worker B */
#include "match/ctx.h"
typedef struct S80279820 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80279820;
extern void *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(void *, void *);
void Hydrafires_Reset(S80279820 *p) {
    char *e; int z = 0; int i;
    for (i = z; i < p->x4; i++) {
        e = ((char **)p->xc)[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, (e + 8));
        *(int *)(e + 0xc) = z;
    }
    p->x4 = 0;
}
