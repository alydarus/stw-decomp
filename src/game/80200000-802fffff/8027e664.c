/* 8027e664 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027e664 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x1114]; char handles[0x80];    /* 32 handles, released while valid: 80194268 tests, 80193e28 releases; an int array costs a word */ char q[0x11a0 - 0x1194]; } E;
typedef struct { char p[4]; int x4; E *x8; E **xc; } O;
extern void *sda_m6a54;
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
extern void __destroy_new_array(void *, void *);
extern void fn_80268d78(void *);
extern void __dt__10E_8027f540Fv(void);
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
}
void fn_8027e664(O *o) {
    int i;
    for (i = 0; i < o->x4; i++) {
        rel(o, i, 0);
    }
    o->x4 = 0;
    if (o->x8) {
        __destroy_new_array(o->x8, __dt__10E_8027f540Fv);
        o->x8 = 0;
    }
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
}
