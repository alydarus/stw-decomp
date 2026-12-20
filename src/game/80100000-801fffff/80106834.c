/* 80106834 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80106834 */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned short u16;
extern char D_802fa548[];
extern u16 sda_m78b8;
extern void *fn_80112240(void *, void *);
extern u16 *fn_80008ab0(void *);
int fn_80106834(void *a, void *b) {
    s8 *s;
    u16 *p;
    void *t;
    t = fn_80112240(a, b);
    s = (s8 *)(D_802fa548 + 0x206);
    p = fn_80008ab0(t);
    while (sda_m78b8 != *p && (u16)*s == *p) {
        p++;
        s++;
    }
    if (*s == *p) goto yes;
    t = fn_80112240(a, b);
    s = (s8 *)(D_802fa548 + 0x20b);
    p = fn_80008ab0(t);
    while (sda_m78b8 != *p && (u16)*s == *p) {
        p++;
        s++;
    }
    if (*s == *p) goto yes;
    return 0;
yes:
    return 1;
}
