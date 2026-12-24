/* 80144d90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_try_attack_descending */
#include "match/ctx.h"
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } F8;
typedef struct { u8 x0; u8 x1; char p2[0x2a - 2]; u16 x2a[10]; u8 x3e[10]; float x48[10]; float x70[10]; } T;
typedef struct { char p0[0x30]; void *x30; char p34[0x64 - 0x34]; F8 x64; char p65[0x78 - 0x65]; u8 x78; F8 x79; u8 x7a; u8 x7b;
    char p7c[4]; float x80, x84, x88; s8 x8c; } O;
extern float TargetModule_score_attack(void *, u8, T *);
static inline u8 back(T *t, int n) { return t->x3e[t->x1 - 1 - n]; }
static inline u8 blocked(u16 h) {
    u8 r = 0;
    if ((h & 1) || h == 0 || (h & 4) != 4) r = 1;
    return r;
}
u8 MeleeModule_try_attack_descending(O *o, T *t) {
    u8 k;
    u8 neg;
    float d;
    o->x79.b2 = 1;
    if (o->x78 == 1) {
        k = o->x8c;
    } else {
        k = back(t, o->x7a);
        if (k == o->x8c) k = back(t, 0);
    }
    if (!blocked(t->x2a[k]) || (o->x64.b5 && k == 9)) {
        d = TargetModule_score_attack(o->x30, k, t);
        neg = d < 0.0f;
        if (neg) d = -d;
        if (d < o->x80 || o->x78 == 1) {
            o->x80 = d;
            o->x7b = k;
            o->x79.b3 = neg;
            o->x79.b4 = 1;
            o->x84 = t->x48[k];
            o->x88 = t->x70[k];
            if (d < 1.00001f) return 1;
            return 0;
        }
    }
    return 0;
}
