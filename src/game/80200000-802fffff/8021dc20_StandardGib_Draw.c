/* StandardGib_Draw @ 8021dc20 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) elem loop */
#include "match/ctx.h"
typedef struct S8021dc20 {
    char p0[0x10];
    char *pieces;
} S8021dc20;
void DrawList_AddTransformed(void *, void *);
void StandardGib_Draw(S8021dc20 *arg0) {
    int i;
    for (i = 0; i < 0x27; i++) {
        char *t = arg0->pieces + i * 0x7C;
        DrawList_AddTransformed(t, (t + 0xC));
    }
}
