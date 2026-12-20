/* 801a7b20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a7b20 */
#include "match/ctx.h"
typedef struct { char p[8]; float x8, xc; char q[0x1c - 0x10]; char x1c[1]; } G;
extern G D_803849c8;
typedef struct { char p[0x14]; char x14[0x14]; char x28[4]; float x2c, x30; } E;
typedef struct { char p[8]; int x8; char q[0x18 - 0xc]; E **x18; } O;
extern void fn_80199c64(void *, void *, void *);
void fn_801a7b20(O *o) {
    int i;
    float a = D_803849c8.x8 * D_803849c8.x8;
    float b = D_803849c8.xc * D_803849c8.xc;
    for (i = 0; i < o->x8; i++) {
        E *e = o->x18[i];
        e->x30 = a;
        e->x2c = b;
        fn_80199c64(e->x28, e->x14, D_803849c8.x1c);
    }
}
