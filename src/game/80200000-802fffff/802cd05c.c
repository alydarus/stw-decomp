/* 802cd05c EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802cd05c */
#include "match/ctx.h"
char *fn_802cd05c(const char *str, const char *pat) {
    const unsigned char *s1 = (const unsigned char *)str - 1;
    const unsigned char *p1 = (const unsigned char *)pat - 1;
    unsigned int c1, firstc, c2, c3;
    if (pat == 0 || ((firstc = *++p1) == 0)) return (char *)str;
    while ((c1 = *++s1) != 0) {
        if (c1 == firstc) {
            const unsigned char *s2 = s1 - 1;
            const unsigned char *p2 = p1 - 1;
            while ((c2 = *++s2) == (c3 = *++p2) && c2) ;
            if (!c3) return (char *)s1;
        }
    }
    return 0;
}
