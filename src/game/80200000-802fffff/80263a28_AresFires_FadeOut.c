/* 80263a28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFires_FadeOut */
#include "match/ctx.h"
/* 80213304 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFires_FadeOut */
#include "match/ctx.h"
typedef unsigned char u8;
extern void *sda13_m6a54;
typedef struct { char p[0x208]; u8 f; char q[0x218 - 0x209]; int e[0x20]; char r[0xbae0 - 0x298]; } B;
typedef struct { char p[8]; B *x8; } O;
extern u8 SpriteEffectsManager_IsValidHandle(void *, int);
extern void SpriteEffectsManager_StopEffect(void *, void *, int);
static inline void scan(O *o, int idx) {
    int *pe;
    B *b = (B *)((char *)o->x8 + idx * 0xbae0);
    int i;
    b->f = 1;
    for (i = 0; i < 0x20; i++) {
        pe = (int *)((char *)b->e + i * 4);
        if (!SpriteEffectsManager_IsValidHandle(sda13_m6a54, *pe)) return;
        SpriteEffectsManager_StopEffect(sda13_m6a54, pe, 1);
    }
}
void AresFires_FadeOut(O *o, int idx) {
    scan(o, idx);
}
