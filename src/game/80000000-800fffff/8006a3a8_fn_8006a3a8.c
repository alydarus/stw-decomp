/* fn_8006a3a8 @ 8006a3a8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. Pointer table at +0xc: returns the index of p in the 200-slot window that starts at +0x30;
 * otherwise puts p in the first free slot from the hint +0x34 (which moves past it) and returns that index; 0 when
 * full. The caller 801480b8 passes the address of a local object, and the unsigned pointer compare (cmplw) matches a
 * table of pointers. */
#include "match/ctx.h"

typedef struct T {
    u8 pad0[0xc];
    void **xc;
    u8 pad10[0x30 - 0x10];
    u32 x30;
    u32 x34;
} T;

int fn_8006a3a8(T *t, void *p) {
    u32 i;
    for (i = t->x30; i < t->x30 + 200; i++) {
        if (t->xc[i] == p) {
            return i;
        }
    }
    for (i = t->x34; i < t->x30 + 200; i++) {
        if (t->xc[i] == 0) {
            t->xc[i] = p;
            t->x34 = i + 1;
            return i;
        }
    }
    return 0;
}
