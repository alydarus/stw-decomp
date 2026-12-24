/* 80203f98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaHairPattern_DrawTip */
#include "match/ctx.h"
typedef struct { int w[16]; } S;
typedef struct { char p[0x190]; struct { char q[8]; S s; } e[1]; } A;
typedef struct { char p[0x4c0]; S s; } B;
extern char D_80359ce0[];
extern void *Table_get_word(char *, int);
extern void DrawList_AddTransformed(void *, void *);
void MedusaHairPattern_DrawTip(A *a, B *b, int i) {
    void *h = Table_get_word(D_80359ce0 + 0x18, 0x4c);
    a->e[i].s = b->s;
    DrawList_AddTransformed(h, &a->e[i]);
}
