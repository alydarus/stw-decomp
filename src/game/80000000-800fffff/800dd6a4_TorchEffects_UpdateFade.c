/* 800dd6a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TorchEffects_UpdateFade */
#include "match/ctx.h"
typedef unsigned char u8; typedef unsigned short u16;
typedef struct { char p[8]; float x8, xc; char q[0x1c - 0x10]; char x1c[1]; } G;
extern G D_803849c8;
typedef struct { char *base; char p[2]; u16 h; } Q;
typedef struct { char p[0x14]; Q *x14; char r[0x40 - 0x18]; char x40[4]; float x44, x48; } E;
typedef struct { char p[5]; u8 n; } Odummy;
typedef struct { char p[5]; u8 n; char q[6]; E **x0c; } O;
extern void DistanceFade_Update(void *, void *, void *);
void TorchEffects_UpdateFade(O *o) {
    int i;
    float a = D_803849c8.x8 * D_803849c8.x8;
    float b = D_803849c8.xc * D_803849c8.xc;
    for (i = 0; i < o->n; i++) {
        Q *q;
        char *src;
        E *e;
        e = o->x0c[i];
        q = e->x14;
        src = q->base + (q->h << 4);
        e->x48 = a;
        e->x44 = b;
        DistanceFade_Update(e->x40, src, D_803849c8.x1c);
    }
}
