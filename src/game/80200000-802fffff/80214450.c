/* 80214450 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80214450 */
#include "match/ctx.h"
typedef struct { int n; char *p; } Arr;
extern Arr sda13_m65b0;
extern Arr sda13_m65a8;
extern int sda13_m6a98;
void __destroy_new_array(void *, void *);
void fn_802152c0(void);
void fn_80268d78(void *);
typedef struct { char p[4]; int cnt; void *p8; void *pc; } S;
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
static inline void clr(Arr *a) {
    if (a->p) {
        del(a->p);
        a->p = 0;
        a->n = 0;
        sda13_m6a98--;
    }
}
void fn_80214450(S *s) {
    int i;
    for (i = 0; i < s->cnt; i++) {
    }
    s->cnt = 0;
    if (s->p8) {
        __destroy_new_array(s->p8, fn_802152c0);
        s->p8 = 0;
    }
    if (s->pc) {
        fn_80268d78(s->pc);
        s->pc = 0;
    }
    clr(&sda13_m65b0);
    clr(&sda13_m65a8);
}
