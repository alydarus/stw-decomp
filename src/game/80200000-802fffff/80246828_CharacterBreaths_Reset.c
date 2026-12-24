/* CharacterBreaths_Reset @ 80246828 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) init-loop container dtor w/ test */
#include "match/ctx.h"
typedef struct S80246828 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80246828;
extern void *sda13_m6a54;
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void SpriteEffectsManager_StopEffect(void *, void *, int);
void Memory_Free(void *);
void fn_802c2f6c(void *, void *);
void CharacterBreathEntry_dtor(void);
void CharacterBreaths_Reset(S80246828 *p) {
    char *e; int z = 0; int i;
    for (i = z; i < p->x4; i++) {
        e = ((char **)p->xc)[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, *(int *)(e + 0xc)) != 0) {
            SpriteEffectsManager_StopEffect(sda13_m6a54, (e + 12), 1);
        }
        *(int *)(e + 0x10) = z;
    }
    p->x4 = 0;
}
