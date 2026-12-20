/* 801edb70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801edb70 */
#include "match/ctx.h"
typedef struct { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct { char p[0x20]; int x20; char q[0x70 - 0x24]; float x70; int x74, x78; B8 f7c; } O;
typedef struct { char p[0x23b]; B8 f; char q[0xea0 - 0x23c]; } Ent;
typedef struct { char p[8]; Ent *e; char q[4]; unsigned n; } Tb;
extern Tb D_80358f58;

extern char D_80455130[];
extern void fn_8028509c(void *, int);
void fn_801edb70(O *o) {
    unsigned i;
    o->f7c.b1 = 1;
    o->x74 = 0;
    o->x70 = (0.0f);
    o->f7c.b0 = 0;
    o->x78 = 0;
    for (i = 0; i < D_80358f58.n; i++) {
        D_80358f58.e[i].f.b5 = 1;
    }
    fn_8028509c(D_80455130, o->x20);
}
