/* 80112164 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScriptWord_GetComparison */
#include "match/ctx.h"
typedef signed char s8;
typedef unsigned short u16;
extern s8 *D_80323264[];
extern u16 sda_m78b8;
extern u16 *c_str__10UNI_STRINGFv(void *);
int ScriptWord_GetComparison(void *o) {
    s8 *s;
    int i;
    u16 *p;
    for (i = 0; i < 6; i++) {
        s = D_80323264[i];
        p = c_str__10UNI_STRINGFv(o);
        while (sda_m78b8 != *p && (u16)*s == *p) {
            p++;
            s++;
        }
        if (*s == *p) return i;
    }
    return 6;
}
