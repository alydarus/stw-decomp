/* 80090fb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80090fb8 */
#include "match/ctx.h"
typedef struct B2 { char p[0x10]; float x10; } B2;
typedef struct Ch { char p0[0xbc]; B2 *xbc; char q0[0x18c - 0xc0]; int x18c; char q[0x233 - 0x190]; unsigned char b0 : 5, bt : 1, b1 : 2; char r[0x5f4 - 0x234]; int x5f4; } Ch;
typedef struct Sl { char p[0x868]; char x868[4]; char q[0xa80 - 0x86c]; } Sl;
typedef struct S { char p0[0x54]; Sl sl[1]; char q[0x5454 - 0x54 - 0xa80]; Ch *x5454; } S;
extern int fn_800479a0(Ch *, float *, unsigned char *);
extern void fn_90fb8(void *, int, float *);
void fn_80090fb8(S *s) {
    unsigned char f; float v[19];
    Ch *c = s->x5454;
    if (c) {
        if (!(c->xbc->x10 > 0.0f)) {
            if (c->bt) {
                if (fn_800479a0(c, v, &f) & 0xff) {
                    Ch *d = s->x5454;
                    int k = d->x5f4;
                    Sl *e;
                    if (k == 0 || k == 0x3c) e = (Sl *)((char *)s + 0x34d4); else e = &s->sl[k];
                    fn_90fb8(e->x868, d->x18c, v);
                }
            }
        }
    }
}
