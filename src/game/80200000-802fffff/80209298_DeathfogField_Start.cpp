/* 80209298 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DeathfogField_Start */
//CPP
#include "match/ctx.h"

/* v is not const and does not overlap o: the DOL reads v->y and v->z again for the subtraction (802092fc, 802092f8) after the store of
   o->v10.x (802092d8), yet moves the copy loads of v->z (802092e8) over the stores. The caller 80208f84 passes its own pointer on
   without a stack copy (80208fc8), so v is a pointer. The last argument of 8020902c is a bool: no clrlwi after the compare. */
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x20]; } SL;
typedef struct {
    u8 b0;
    char p1[0xc - 1];
    float xc;
    V4 v10;
    char p20[0x204 - 0x20];
    SL s[0x78];
    void *t[0x78];
    V4 a;
    V4 b;
} O;
extern "C" void DeathfogField_ResetParticle(O *, void *, SL *, unsigned, bool);
extern "C" void DeathfogField_Start(O *o, V4 *__restrict v) {
    float x, y, z, w; /* w: ORIGINAL READS UNSET VALUE (fix for PC port) */
    unsigned i;
    z = v->z - 4.0f;
    y = v->y - 4.0f;
    x = v->x - 4.0f;
    o->v10 = *v;
    for (i = 0; i < 0x78; i++) DeathfogField_ResetParticle(o, o->t[i], (SL *)((char *)o->s + i * sizeof(SL)), i, i >= 0x50);
    o->xc = 1.0f;
    o->b.x = 8.0f; o->b.y = 8.0f; o->b.z = 8.0f;
    o->a.x = x; o->a.y = y; o->a.z = z; o->a.w = w;
    o->b0 = 0;
}
