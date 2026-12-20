/* 80286400 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_80286400 */
#include "match/ctx.h"
// variant 1: (int)t->f / case 1: case 2: break;
typedef struct { u8 pad[0x38]; f32 f38; } E;
typedef struct { u8 pad[0xc]; E *a[1]; } TB;
typedef struct { u8 pad[0xc0]; void *p0c0; u8 padc[0x188 - 0xc4]; TB *tab; u8 pad1[0x198 - 0x18c]; f32 f198; u8 pad2[0x1ac - 0x19c]; int st; } O;
typedef struct { unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, f:4; unsigned short pad; O *o; } T;
void fn_801edfe8(void *);
void fn_80286400(T *t) {
    O *o = t->o;
    E *e = o->tab->a[o->st];
    switch ((int)t->f) {
    case 1: case 2: break;
    case 0:
        if (o->f198 >= e->f38) {
            fn_801edfe8(o->p0c0);
            t->f = 1;
        }
        break;
    }
}

