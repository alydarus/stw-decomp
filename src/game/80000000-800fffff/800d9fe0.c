/* 800d9fe0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d9fe0 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { char p[0xa4]; } A;
typedef struct { char p[8]; } B;
typedef struct { char p[0x64]; } C;
typedef struct { A *x0; char p4[4]; char **x8; char pc[4]; B *x10; char p14[4]; C *x18; char p1c[4]; int x20; unsigned x24; } O;
extern int fn_802d2188(const char *, const char *);
extern void fn_800d92b8(A *, int, const char *, B *, C *, int, int, int, int);
static inline int body(O *o, int a, const char *name, int c, int d, int e, int f, unsigned z) {
    C *cc;
    B *b;
    unsigned i;
    for (i = z; i < o->x24; i++) {
        if (fn_802d2188(name, o->x8[i]) == 0) {
            b = &o->x10[i];
            cc = &o->x18[i];
            break;
        }
    }
    fn_800d92b8(&o->x0[o->x20], a, name, b, cc, c, d, e, f);
    o->x20++;
    return o->x20 - 1;
}
int fn_800d9fe0(O *o, int a, const char *name, int c, int d, int e, int f) {
    return body(o, a, name, c, d, e, f, 0);
}
