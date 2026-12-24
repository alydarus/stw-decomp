/* 80219914 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessAttack_Draw */
#include "match/ctx.h"
typedef struct {
    char p[0xc];
    char xc[0x94 - 0xc];
    int x94;
} E;
typedef struct {
    char p[0x28];
    char x28[0xc];
    char x34[0x7c - 0x34];
    char x7c[0xc];
    char x88[0xd0 - 0x88];
    E b[10];
    E a[10];
    E c[4];
} O;
extern void DrawList_AddTransformed(void *, void *);
void PriestessAttack_Draw(O *o) {
    int i;
    DrawList_AddTransformed(o->x28, o->x34);
    DrawList_AddTransformed(o->x7c, o->x88);
    for (i = 0; i < 4; i++) {
        E *e = (E *)((char *)o->c + i * sizeof(E));
        DrawList_AddTransformed(e, e->xc);
    }
    for (i = 0; i < 10; i++) {
        E *e = (E *)((char *)o->a + i * sizeof(E));
        if (e->x94) {
            DrawList_AddTransformed(e, e->xc);
            e = (E *)((char *)o->b + i * sizeof(E));
            DrawList_AddTransformed(e, e->xc);
        }
    }
}
