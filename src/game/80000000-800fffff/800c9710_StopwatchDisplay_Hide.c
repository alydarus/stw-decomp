/* 800c9710 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StopwatchDisplay_Hide */
/* 80077eb8 draws a text and returns the handle that 800765fc gives back. */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int x0, x4, x8, xc; } E16;
typedef struct { E16 *a; u16 x4; u16 x6; } R;
typedef struct { R *x0; u32 x4; char p8[0x18 - 8]; int text_handle; } O;
extern char D_80361bf8[];
void TextManager_RemoveText(void *, int, int);
void StopwatchDisplay_Hide(O *o)
{
    int i;
    R *r;
    u32 n;
    if (o->text_handle != -1) {
        TextManager_RemoveText(D_80361bf8, o->text_handle, 0);
        o->text_handle = -1;
    }
    n = o->x4;
    r = o->x0;
    for (i = 0; i < 2; i++) {
        if (n == 16) {
            n = 0;
            r++;
        }
        (r->a + r->x6)[n++].xc = -1;
    }
}
