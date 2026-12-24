/* 80288a80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_80288a80 */
#include "match/ctx.h"
// variant 0: a->p = 0;         a->n = 0;   
typedef struct { int n; char *p; } Arr;
extern Arr sda13_m60c0;
extern Arr sda13_m60b8;
extern Arr sda13_m60b0;
extern int sda13_m6a98;
void __destroy_new_array(void *, void *);
void fn_80289694(void);
void fn_80268d78(void *);
void SpriteStore_Free(void *);
typedef struct { int a, b; void *p8; void *pc; char s10[0x10]; } S;
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
static inline void clr(Arr *a) {
    if (a->p) {
        del(a->p);
        a->p = 0;
        a->n = 0;
        sda13_m6a98--;
    }
}
void fn_80288a80(S *s) {
    if (s->p8) {
        __destroy_new_array(s->p8, fn_80289694);
        s->p8 = 0;
    }
    if (s->pc) {
        fn_80268d78(s->pc);
        s->pc = 0;
    }
    SpriteStore_Free(s->s10);
    clr(&sda13_m60c0);
    clr(&sda13_m60b8);
    clr(&sda13_m60b0);
}

