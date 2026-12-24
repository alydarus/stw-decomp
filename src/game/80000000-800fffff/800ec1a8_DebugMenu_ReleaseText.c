/* 800ec1a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugMenu_ReleaseText */
#include "match/ctx.h"
typedef struct { int x0, x4, x8; } T;
typedef struct { char p[0x1f0]; int a[1]; } O;
typedef struct { char p[0x78c]; int sel; } O2;
extern T D_80322ae0[];
extern char D_80361bf8[];
extern void TextManager_RemoveText(void *, int, int);
void DebugMenu_ReleaseText(O *o) {
    int i;
    for (i = D_80322ae0[((O2 *)o)->sel].x8 - 1; i >= D_80322ae0[((O2 *)o)->sel].x4; i--) {
        TextManager_RemoveText(D_80361bf8, o->a[i], 0);
        o->a[i] = -1;
    }
}
