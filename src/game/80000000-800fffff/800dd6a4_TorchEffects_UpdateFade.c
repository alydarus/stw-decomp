/* 800dd6a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TorchEffects_UpdateFade */
#include "match/ctx.h"
typedef unsigned char u8; typedef unsigned short u16;
typedef struct { char p[8]; float fade_near, fade_far; char q[0x1c - 0x10]; char eye[1]; } G;
extern G D_803849c8;
typedef struct { char *base; char p[2]; u16 h; } Q;
typedef struct { char p[0x14]; Q *slot; char r[0x40 - 0x18]; char fade[4]; float far_squared, near_squared; } E;    /* fade: 80199c64 */
typedef struct { char p[5]; u8 n; char q[6]; E **effects; } O;
extern void DistanceFade_Update(void *, void *, void *);
void TorchEffects_UpdateFade(O *o) {
    int i;
    float a = D_803849c8.fade_near * D_803849c8.fade_near;
    float b = D_803849c8.fade_far * D_803849c8.fade_far;
    for (i = 0; i < o->n; i++) {
        Q *q;
        char *src;
        E *e;
        e = o->effects[i];
        q = e->slot;
        src = q->base + (q->h << 4);
        e->near_squared = a;
        e->far_squared = b;
        DistanceFade_Update(e->fade, src, D_803849c8.eye);
    }
}
