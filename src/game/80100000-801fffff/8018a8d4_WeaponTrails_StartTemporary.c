/* 8018a8d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrails_StartTemporary */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct C4 { u8 a, b, c, d; } C4;
typedef struct S { char p[0x508]; int frames; B8 f; char p50d[7]; C4 c; void *owner; } S;
typedef struct O { S *slots[5]; u8 used[8]; } O;
typedef struct A { char p[0x5ec]; C4 c; } A;
void WeaponTrails_StartTemporary(O *o, A *a, int v) {
    s8 i;
    for (i = 1; i < 5; i++) {
        if (o->used[i] == 0) {
            C4 c;
            S *s;
            o->used[i] = 1;
            s = o->slots[i];
            c = a->c;
            s->c.a = c.a;
            s->c.b = c.b;
            s->c.c = c.c;
            s->c.d = c.d;
            s->owner = a;
            s->f.b2 = 1;
            s->f.b5 = 0;
            s = o->slots[i];
            s->f.b4 = 1;
            s->f.b3 = 1;
            s->frames = v;
            s = o->slots[i];
            s->f.b5 = 0;
            break;
        }
    }
}
