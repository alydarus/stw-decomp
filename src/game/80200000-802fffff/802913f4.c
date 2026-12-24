/* 802913f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_802913f4 from t802913f4.c */
#include "match/ctx.h"
struct S { int pad0; int n; void *f8; void *arr; };
extern void *sda13_m6a54;
void SpriteEffectsManager_StopEffect(void *, int *, int);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void fn_80268d78(void *);
void __destroy_new_array(void *, void (*)());
void fn_80291c24();
void fn_802913f4(struct S *p) {
    int *e; int i;
    for (i = 0; i < p->n; i++) {
        e = ((int **)p->arr)[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e[9])) SpriteEffectsManager_StopEffect(sda13_m6a54, &e[9], 1);
    }
    p->n = 0;
    if (p->f8) { __destroy_new_array(p->f8, fn_80291c24); p->f8 = 0; }
    if (p->arr) { fn_80268d78(p->arr); p->arr = 0; }
}
