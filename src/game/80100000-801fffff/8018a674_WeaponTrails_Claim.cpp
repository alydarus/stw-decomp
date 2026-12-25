/* 8018a674 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrails_Claim */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct C4 { u8 r, g, b, a; };
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
#define D4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct P { D4(a) D4(b) D4(c) D4(d) D4(e) D4(f) D4(g) D4(h) D4(i) D4(j) D4(k) virtual u8 f44(); char pad[0x5ec - 4]; C4 c; };
struct E { char p[0x508]; int frames; F8 f50c; char p50d[7]; C4 c514; P *owner; };
struct O { E *e[5]; u8 used[5]; };
extern "C" void WeaponTrails_SetCharacterColour(O *, P *, int);
static inline void setc(E *e, C4 c, P *p) {
    e->c514.r = c.r; e->c514.g = c.g; e->c514.b = c.b; e->c514.a = c.a;
    e->owner = p;
    e->f50c.a2 = 1;
    e->f50c.a5 = 0;
}
extern "C" E *WeaponTrails_Claim(O *o, P *p, int x) {
    s8 i;
    for (i = !p->f44(); i < 5; i++) {
        if (o->used[i] == 0) {
            WeaponTrails_SetCharacterColour(o, p, x);
            o->used[i] = 1;
            setc(o->e[i], p->c, p);
            { E *q = o->e[i]; q->f50c.a4 = 0; q->frames = 0x3c; }
            o->e[i]->f50c.a5 = 1;
            return o->e[i];
        }
    }
    return 0;
}
