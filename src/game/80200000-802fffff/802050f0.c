/* 802050f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802050f0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#pragma pack(1)
typedef struct { u16 x20; u8 x22; u16 x23; u8 x25; u32 x26; } P;
#pragma pack()
typedef struct { float f[8]; P p; u32 x2c; u32 x30; } B;
typedef struct { B b; u32 x34; } S;
typedef struct { S s; B x38; } O;
extern char D_8035a138[];
extern void fn_8006559c(void *, O *);
extern void fn_80205a4c(O *, O *);
static inline void cpB(B *d, B *s) {
    d->f[0] = s->f[0];
    d->f[1] = s->f[1];
    d->f[2] = s->f[2];
    d->f[3] = s->f[3];
    d->f[4] = s->f[4];
    d->f[5] = s->f[5];
    d->f[6] = s->f[6];
    d->f[7] = s->f[7];
    d->p.x20 = s->p.x20;
    d->p.x22 = s->p.x22;
    d->p.x23 = s->p.x23;
    d->p.x25 = s->p.x25;
    d->p.x26 = s->p.x26;
    d->x2c = s->x2c;
    d->x30 = s->x30;
}
void fn_802050f0(O *o, S a) {
    cpB(&o->s.b, &a.b);
    o->s.x34 = a.x34;
    fn_8006559c(D_8035a138, o);
    fn_80205a4c(o, o);
    cpB(&o->x38, &o->s.b);
}
