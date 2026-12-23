/* 800db0b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800db0b0 */
//CPP
#include "match/ctx.h"

/* Adds entry e to a list. Kind 2 replaces the list's single front entry. The others go into the array sorted by the key
   at +0x2c; an entry of kind 0 also goes before entries of kind 1. An equal key is not added twice. The array is filled
   up to its size x8: the first empty slot ends the search, and an insertion drops the last entry. */
#include "match/ctx.h"
struct E { char p0[0x24]; int x24; char p28[4]; u32 x2c; char p30[4]; u8 x34; };
struct G { char p0[0x20]; void *x20; };
struct L { E *x0; E **x4; u32 x8; };
extern "C" {
extern G *sda_m7500;
void Entity_set_enabled(E *, int);
void fn_800d205c(void *, int);
}
extern "C" void fn_800db0b0(L *l, E *e) {
    if (e->x34 == 2) {
        if (l->x0 && l->x0 != e) Entity_set_enabled(l->x0, 0);
        l->x0 = e;
        fn_800d205c(sda_m7500->x20, e->x24);
        return;
    }
    if (e->x34 == 0) {
        E *cur;
        u32 n, i, prev;
        for (n = l->x8, i = 0; i < n; i++) {
            cur = l->x4[i];
            if (!cur) {
                l->x4[i] = e;
                return;
            }
            u32 curKey = cur->x2c;
            u32 newKey = e->x2c;
            if (curKey == newKey) return;
            if (curKey > newKey || cur->x34 == 1) {
                for (n--; n > i; n--) {
                    prev = n - 1;
                    l->x4[n] = l->x4[prev];
                }
                l->x4[i] = e;
                return;
            }
        }
    } else {
        E *cur;
        u32 n, i, prev;
        for (n = l->x8, i = 0; i < n; i++) {
            cur = l->x4[i];
            if (!cur) {
                l->x4[i] = e;
                return;
            }
            u32 curKey = cur->x2c;
            u32 newKey = e->x2c;
            if (curKey == newKey) return;
            if (curKey > newKey) {
                for (n--; n > i; n--) {
                    prev = n - 1;
                    l->x4[n] = l->x4[prev];
                }
                l->x4[i] = e;
                return;
            }
        }
    }
}

