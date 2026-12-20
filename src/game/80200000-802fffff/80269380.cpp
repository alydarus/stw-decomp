/* 80269380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80269380 */
//CPP
#include "match/ctx.h"

extern "C" char D_80453370[16][16];
extern "C" char D_8030d848[];
extern "C" void fn_802cd314(char *, const char *);
static inline unsigned fn_idx0() { return 0; }
extern "C" char *fn_80269380(unsigned v) {
    static unsigned idx = fn_idx0();
    char *buf;
    char *p;
    int div;
    int ten;
    idx = (idx + 1) & 0xf;
    buf = D_80453370[idx];
    fn_802cd314(buf, D_8030d848 + 0x29d);
    buf = D_80453370[idx];
    div = 10;
    ten = 10;
    for (p = buf + 10; p >= buf; p--) {
        unsigned r;
        if (*p == ',') p--;
        { unsigned q = v / (unsigned)div; r = v - q * div; }
        v -= r;
        *p = (signed char)(r / (unsigned)(div / ten)) + '0';
        div *= 10;
    }
    return buf;
}
