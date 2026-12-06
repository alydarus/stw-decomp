/* fn_801a1fc4 @ 801a1fc4  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary; both live-list removals are the removal body of 80214174 (this lot), here for two
 * pools: the element first releases its 0x1e0-byte partner (fn_801a26b8 + removal), then itself (fn_801a2740 + removal). */
#include "match/ctx.h"

/* Two pools side by side: 0x5c-byte elements (count +0xc, array +0x14, live list +0x1c) and
   0x1e0-byte elements (count +0x10, array +0x18, live list +0x20). */
typedef struct { char p0[0xc]; int xc; char p10[0x5c - 0x10]; } E_801a1fc4;
typedef struct { char p0[0x1e0]; } B_801a1fc4;
typedef struct {
    char p0[0xc];
    int xc;
    int x10;
    E_801a1fc4 *x14;
    B_801a1fc4 *x18;
    E_801a1fc4 **x1c;
    B_801a1fc4 **x20;
} O_801a1fc4;

void fn_801a26b8(B_801a1fc4 *);
void fn_801a2740(E_801a1fc4 *);

static inline void unlist_b_801a1fc4(O_801a1fc4 *o, int k) {
    int n = o->x10;
    int i;
    for (i = 0; i < n; i++) {
        if (o->x20[i] == &o->x18[k]) {
            o->x10--;
            if (i != o->x10) {
                B_801a1fc4 *last = o->x20[o->x10];
                o->x20[o->x10] = o->x20[i];
                o->x20[i] = last;
            }
            break;
        }
    }
}

static inline void unlist_e_801a1fc4(O_801a1fc4 *o, int k) {
    int n = o->xc;
    int i;
    for (i = 0; i < n; i++) {
        if (o->x1c[i] == &o->x14[k]) {
            o->xc--;
            if (i != o->xc) {
                E_801a1fc4 *last = o->x1c[o->xc];
                o->x1c[o->xc] = o->x1c[i];
                o->x1c[i] = last;
            }
            break;
        }
    }
}

static inline void free_b_801a1fc4(O_801a1fc4 *o, E_801a1fc4 *e) {
    if (e->xc != -1) {
        int b = e->xc;
        fn_801a26b8(&o->x18[b]);
        unlist_b_801a1fc4(o, b);
        e->xc = -1;
    }
}

void fn_801a1fc4(O_801a1fc4 *o, int k) {
    free_b_801a1fc4(o, &o->x14[k]);
    fn_801a2740(&o->x14[k]);
    unlist_e_801a1fc4(o, k);
}
