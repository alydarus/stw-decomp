/* 802913f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func PriestessSteams_Free from t802913f4.c */
#include "match/ctx.h"
struct S { int pad0; int n; void *f8; void *arr; };
extern void *sda13_m6a54;
void SpriteEffectsManager_StopEffect(void *, int *, int);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
void Memory_Free(void *);
void __destroy_new_array(void *, void (*)());
void PriestessSteam_dtor();
void PriestessSteams_Free(struct S *p) {
    int *e; int i;
    for (i = 0; i < p->n; i++) {
        e = ((int **)p->arr)[i];
        if (SpriteEffectsManager_IsValidHandle(sda13_m6a54, e[9])) SpriteEffectsManager_StopEffect(sda13_m6a54, &e[9], 1);
    }
    p->n = 0;
    if (p->f8) { __destroy_new_array(p->f8, PriestessSteam_dtor); p->f8 = 0; }
    if (p->arr) { Memory_Free(p->arr); p->arr = 0; }
}
