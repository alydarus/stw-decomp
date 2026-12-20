/* 8014a8a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a8a4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x58]; int x58; } E;
typedef struct { char p[0xc4]; int xc4; } F;
typedef struct { char p[0x20e]; u8 n; char q[0x2dc - 0x20f]; u8 f[0x10]; F *a[8]; E *b[8]; } O;
static inline u8 isA(F *f) { u8 r = 0; if (f->xc4 == 0x44 || f->xc4 == 0x27) r = 1; return r; }
static inline u8 isB(E *e) { u8 r = 0; if (e->x58 == 7 || e->x58 == 8 || e->x58 == 9) r = 1; return r; }
int fn_8014a8a4(O *o) {
    unsigned i;
    for (i = 0; i < o->n; i++) {
        if (o->f[i]) {
            if (isA(o->a[i])) continue;
            if (isB(o->b[i])) continue;
            return 0;
        }
    }
    return 1;
}
