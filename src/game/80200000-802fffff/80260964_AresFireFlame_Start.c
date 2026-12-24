/* 80260964 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFireFlame_Start */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { V4 pos[20]; C4 col[20]; } B;
typedef struct { B *x0; u16 h4; u16 h6; } E;
typedef struct { E *x0; char x4[0x1c]; u16 h20; } O;
typedef struct { char p[8]; void *x8; void *xc; } X;
extern int sda_m6630;
extern int Rng_range(void *, int, int);
extern void AresFireMote_RandomSettings(void *, void *, void *, C4 *);
void AresFireFlame_Start(O *o, const V4 *p, X *x) {
    C4 c;
    AresFireMote_RandomSettings(x->x8, x->xc, o->x4, &c);
    o->h20 = Rng_range(&sda_m6630, 0, 0xf) << 16;
    {
        float pz, py, px;
        px = p->x;
        py = p->y;
        pz = p->z;
        {
            B *q = (B *)((C4 *)o->x0->x0 + o->x0->h6);
            q->col[0].r = c.r;
            q->col[0].g = c.g;
            q->col[0].b = c.b;
            q->col[0].a = c.a;
        }
        {
            V4 *v = &o->x0->x0->pos[o->x0->h6];
            v->x = px;
            v->y = py;
            v->z = pz;
        }
        ((float *)o->x0->x0)[o->x0->h6 * 4 + 3] = 0.0f;
    }
}
