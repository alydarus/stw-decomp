/* 8007faf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007faf4 */
#include "match/ctx.h"
#include "match/ctx.h"

extern char D_803662e4[];

extern unsigned sda13_m7438;

extern unsigned fn_802cd3cc(char *);

extern void fn_802cd314(char *, char *);

extern int fn_802d2188(char *, char *);

int fn_8007faf4(void *t, char *s) {

    char buf[8];

    unsigned i;

    int k;

    if (fn_802cd3cc(s) < 8) fn_802cd314(buf, s);

    else { k = fn_802cd3cc(s) - 7; fn_802cd314(buf, s + k); }

    for (i = 0; i < sda13_m7438; i++) {

        if (fn_802d2188(buf, D_803662e4 + 8 + i * 0x14) == 0) return i;

    }

    return -1;

}

