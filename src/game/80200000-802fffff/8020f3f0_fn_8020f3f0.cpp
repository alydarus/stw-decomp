/* fn_8020f3f0 @ 8020f3f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * GC 8020f454..8020f460 leave the stored value in r5 for fn_8019420c; the slot at 80194254 forwards r5 to overrides 8019f46c and 801a3460.
 * GC 8020f45c lwz r3, -0x6a54(r13) references D_8047922c.
 */
/* Structural twin: 8021ca20 (published, src/game/80200000-802fffff/8021ca20_fn_8021ca20.c): the same list
   { x4 count, x8 records, xc pointers to records } and the same swap-with-last removal from the pointer list. Here the
   record (0x14 bytes) is found by the key at +0xc through the pointer list (its +0x0 is its index in x8); the value
   argument goes to +0x10, fn_8019420c gets the record's +0x4, and the function returns that word, or -1 when no record
   has the key. */
#include "match/ctx.h"

extern "C" {

typedef struct { int x0; int x4; u8 x8[4]; u32 xc; int x10; } E8020f3f0;
typedef struct { int x0; int x4; E8020f3f0 *x8; E8020f3f0 **xc; } S8020f3f0;

struct S80194d78;
extern struct S80194d78 *D_8047922c;
extern void fn_8019420c(struct S80194d78 *, const int *, int);

static inline int find_8020f3f0(S8020f3f0 *l, u32 key) {
    int i;
    for (i = 0; i < l->x4; i++) {
        E8020f3f0 *e = l->xc[i];
        if (e->xc == key) return e->x0;
    }
    return -1;
}

int fn_8020f3f0(S8020f3f0 *l, u32 key, int v) {
    int k = find_8020f3f0(l, key);
    E8020f3f0 *e;
    int i;
    E8020f3f0 **a;
    E8020f3f0 *t;
    if (k != -1) {
        e = &l->x8[k];
        e->x10 = v;
        fn_8019420c(D_8047922c, &e->x4, v);
        for (i = 0; i < l->x4; i++) {
            if (l->xc[i] == e) {
                l->x4--;
                if (i != l->x4) {
                    a = l->xc;
                    t = a[l->x4];
                    a[l->x4] = a[i];
                    l->xc[i] = t;
                }
                break;
            }
        }
        return e->x4;
    }
    return -1;
}
}
