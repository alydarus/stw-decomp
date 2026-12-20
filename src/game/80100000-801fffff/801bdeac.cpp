/* 801bdeac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bdeac */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void fn_80180b20(H *, void *);
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct S310 { char p[0x78]; B8 f78; };
struct Ow { char p[0xc4]; int xc4; char p2[0x233 - 0xc8]; B8 f233; char p3[0x239 - 0x234]; B8 f239; char p4[0x310 - 0x23a]; S310 *x310; char p5[0x31a - 0x314]; s16 x31a; };
extern "C" void fn_8004f294(Ow *, short, int, unsigned char);
extern "C" int fn_8027571c(void *, Ow *);
extern "C" void fn_802755d0(void *, int *);
extern char *sda13_m69c0;
struct E { Ow *a; int b; float c, d, e; int x14; u16 x18; u8 x1a; int x1c; H h; };
struct T { E e[170]; s8 cnt; char pad[3]; int x1fe4; };
extern "C" void fn_801bdeac(T *t, Ow *key) {
    int i;
    for (i = 0; i < t->cnt; i++) {
        E *e = &t->e[i];
        if (e->x1c == 0 && e->a == key) {
            if (!key->f233.b1 && key->x310->f78.b2) fn_8004f294(key, (short)(key->x31a), e->b, (unsigned char)(0));

            if (e->x14 == -1) t->x1fe4--;
            else {
                char *g = sda13_m69c0;
                int r = fn_8027571c(g + 0x134, e->a);
                fn_802755d0(g + 0x134, &r);
            }
            e->a->f239.b6 = 0;
            if (e->h.obj) fn_8018109c(&e->h);
            if (e->h.obj) fn_8018109c(&e->h);
            {
                int k;
                int j;
                for (j = i; j < (k = t->cnt - 1); j++) {
                    E *n = &t->e[j + 1];
                    E *d;
                    if (n->h.obj) fn_8018109c(&n->h);
                    d = &t->e[j];
                    *d = *n;
                    if (d->h.obj && d->x1c == 0) fn_80180b20(&d->h, (char *)d->a + 0x14);
                }
                if (*(void **)((char *)t + k * 0x30 + 0x24)) fn_8018109c(&e->h);
            }
            t->cnt--;
            return;
        }
    }
}
