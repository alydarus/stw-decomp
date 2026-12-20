/* 802689cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802689cc */
#include "match/ctx.h"
extern int sda_m61cc, sda_m61d0, sda_m61c4;
extern char D_8030d6c0[];
extern void fn_80296ab0(const char *, int, const char *, ...);
int fn_802689cc(int n) {
    int a = (n + 0x1f) & ~0x1f;
    sda_m61c4 = a;
    if (sda_m61cc - a <= sda_m61d0) {
        fn_80296ab0(D_8030d6c0 + 0x172, 0x3e, D_8030d6c0 + 0x17e);
    }
    return sda_m61cc = sda_m61cc - sda_m61c4;
}
