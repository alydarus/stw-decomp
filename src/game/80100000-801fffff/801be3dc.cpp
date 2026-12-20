/* 801be3dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801be3dc */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void fn_80180b20(H *, void *);
extern "C" void fn_801abeac(void *, void *);
extern char *sda13_m69c0;
struct Ow { char p[0x239]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct E { Ow *a; int b; float c, d, e; int x14; u16 x18; u8 x1a; int x1c; H h; };
struct T {
    E e[170]; s8 cnt; char pad[3]; int x1fe4;
    void removeAt(int idx) {
        { E *e0 = &e[idx]; if (e0->h.obj) fn_8018109c(&e0->h); }
        int k;
        for (int i = idx; i < (k = cnt - 1); i++) {
            E *n = &e[i + 1];
            if (n->h.obj) fn_8018109c(&n->h);
            E *d = &e[i];
            *d = *n;
            if (d->h.obj && d->x1c == 0) fn_80180b20(&d->h, (char *)d->a + 0x14);
        }
        if (*(void **)((char *)this + k * 0x30 + 0x24)) fn_8018109c(&e[idx].h);
        cnt--;
    }
};
extern "C" void fn_801be3dc(T *t, Ow *key) {
    for (int i = 0; i < t->cnt; i++) {
        E *e = &t->e[i];
        if (e->x1c == 1 && e->a == key) {
            if (e->x14 == -1) t->x1fe4--;
            else fn_801abeac(sda13_m69c0 + 4, e->a);
            e->a->b7 = 0;
            if (e->h.obj) fn_8018109c(&e->h);
            t->removeAt(i);
            return;
        }
    }
}
