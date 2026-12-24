/* 8027f5a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharactersVaporised_Free */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x204]; int x204; char p2[0x218 - 0x208]; char handles[0x80];    /* released while valid: 80194268 tests, 80193e28 releases */ } E;
typedef struct { char p[4]; int x4; E *x8; E **xc; } O;
extern void *sda_m6a54;
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
extern void __destroy_new_array(void *, void *);
extern void Memory_Free(void *);
extern void __dt__18CharacterVaporisedFv(void);
static inline void rel(O *o, int idx, int z) {
    int *p;
    int i = z;
    E *e;
    e = o->xc[idx];
    for (; i < 32; i++) {
        p = &((int *)e->handles)[i];
        if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *p)) break;
        SpriteEffectsManager_RemoveEffect(sda_m6a54, p);
    }
    e->x204 = 3;
}
void CharactersVaporised_Free(O *o) {
    int i;
    for (i = 0; i < o->x4; i++) {
        rel(o, i, 0);
    }
    o->x4 = 0;
    if (o->x8) {
        __destroy_new_array(o->x8, __dt__18CharacterVaporisedFv);
        o->x8 = 0;
    }
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
}
