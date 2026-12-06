/* fn_8019420c @ 8019420c  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5)
 * Rewritten from its structural twin 80194284 (src/game/80100000-801fffff/80194284_call_slot_method.cpp),
 * in the earlier public revision e42a817. Calls slot 8 (vtable offset 0x28) of the pool that owns the handle;
 * the wrapper passes its trailing arguments on unchanged (no register moved before the bctrl). */
//CPP
#include "match/ctx.h"

/* V800bc6f4: the interface of the pools whose entries the table holds. Slot layout from the 24 DOL
 * vtables of this shape (0x8031c1e4 to 0x80342594), all of which override slot 4; every other slot that a
 * pool does not override points to the same empty default body, so each slot is named after the address
 * of that body, and slot 4 after its override in the first of them (0x8031c1e4). Arguments: the overrides
 * take the index inside the pool in r4; those of slots 7, 8 and 9 also read r5 (800e36d4, 801c01d8;
 * 8019f46c, 801a3460; 802259c4). Slots 10 and 11 have no override; their extra arguments come from the
 * callers of 80193fbc (r5, r6 = 3) and 80193f64 (r5 = 0x28, f1). */
struct V800bc6f4 {
    virtual void f_800bc6f4();
    virtual void f_800bc6f8();
    virtual void f_800bc6fc(int);
    virtual void f_800bc700(int);
    virtual void f_800b9b48(int);
    virtual void f_800bc704(int);
    virtual void f_800bc708(int);
    virtual int f_800bc70c(int, int);
    virtual void f_800bc714(int, int);
    virtual void f_800bc718(int, int);
    virtual void f_800bc720(int, int, int);
    virtual void f_800bc71c(int, int, f32);
};

/* Table entry, filled by the add functions (80194d78 ...): pool type, index inside the pool, pool. */
struct R80194d78 {
    int x0;
    int x4;
    V800bc6f4 *x8;
};

/* x8 = live entries; xc maps a handle to its entry (-1 = free); the pool pointers follow at 0x1f4c. */
struct S80194d78 {
    char pad0[8];
    int x8;
    int xc[500];
    R80194d78 x7dc[500];
};

extern "C" void fn_8019420c(S80194d78 *t, const int *ph, int a) {
    int h = *ph;
    if (h != -1) {
        int e = t->xc[h];
        if (e != -1) {
            t->x7dc[e].x8->f_800bc714(t->x7dc[e].x4, a);
        }
    }
}
