/* 8006120c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006120c */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Flipbook { char p0[0x54]; u32 x54; char p58[0x4]; u32 x5c; };
/* steps the frame forward and stops at the last one */
extern "C" void fn_8006120c(Flipbook *f, int n) {
    f->x5c += n;
    if (f->x5c >= f->x54) f->x5c = f->x54 - 1;
}
