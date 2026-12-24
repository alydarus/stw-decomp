/* 80280c48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func fn_80280c48 from t80280c48.c */
#include "match/ctx.h"
struct S { int pad0; int n; int pad8; int **arr; };
extern void *sda13_m6a54;
void SpriteEffectsManager_StopEffect(void *, int *, int);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
u8 fn_80280d0c(int *, f32);
void fn_80280c48(struct S *p, int unused, f32 x) {
    int *e; int i;
    for (i = 0; i < p->n; i++) {
        if (!fn_80280d0c(p->arr[i], x)) {
            e = p->arr[i];
            if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e[9])) SpriteEffectsManager_StopEffect(sda13_m6a54, &e[9], 1);
            p->n = p->n - 1;
            {
                int k = p->n;
                int *u = p->arr[k];
                int *v = p->arr[i];
                p->arr[k] = v;
                p->arr[i] = u;
            }
        }
    }
}
