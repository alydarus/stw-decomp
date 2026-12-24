/* FUN_802247f4 @ 802247f4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) elem loop */
#include "match/ctx.h"
typedef struct S802247f4 {
    char p0[0x10];
    char *x10;
} S802247f4;
void DrawList_AddTransformed(int, int);
void fn_802247f4(S802247f4 *arg0) {
    int i;
    for (i = 0; i < 0xC; i++) {
        char *t = arg0->x10 + i * 0x7C;
        DrawList_AddTransformed((int)t, (int)(t + 0xC));
    }
}
