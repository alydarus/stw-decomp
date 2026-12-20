/* 80011bcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func fn_80011bcc */
#include "match/ctx.h"
struct Tm { char d[0x10]; };
struct E { char pad[0xe0]; struct Tm tm; char pad2[0x194 - 0xf0]; int n; float x198; float x19c; char pad3[0x1ac - 0x1a0]; int state; unsigned char b7 : 1, b6 : 7; };
struct O { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; char pad[3]; struct E *e; };
extern void stop(struct Tm *);
extern void FUN_800abb38(struct Tm *, struct Tm *);
void fn_80011bcc(struct O *o) {
    struct E *e = o->e;
    switch (e->state) {
    case 0x26:
    case 0x27:
            if (e->b7) stop(&e->tm);
            e->state = 0x20;
            e->x198 = 0.0f;
            e->x19c = 1.0f;
            e->n = (int)(e->x198 / 0.05f);
            e->b7 = 0;
            FUN_800abb38(&e->tm, &e->tm);
            o->f5 = 1;
            o->f6 = 1;
        break;
    }
}
