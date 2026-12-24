/* 802137b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HighlightMarker_Turn */
#include "match/ctx.h"
typedef struct {
    int w[16];
} S;
typedef struct {
    char p[0x14];
    S s;
} B;
typedef struct {
    char p[4];
    B b[3];
    char q[0x10c - 0x100];
    S a[3];
} O;
extern void Matrix_multiply(S *, S *, void *);
void HighlightMarker_Turn(O *o, void *key) {
    int i;
    S tmp;
    for (i = 0; i < 3; i++) {
        Matrix_multiply(&tmp, (S *)((char *)o->a + i * sizeof(S)), key);
        ((B *)((char *)o->b + i * sizeof(B)))->s = tmp;
    }
}
