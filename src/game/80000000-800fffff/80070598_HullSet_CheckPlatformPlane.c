/* 80070598 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HullSet_CheckPlatformPlane */
#include "match/ctx.h"
/* FINISH38: the field offset 0x10 read through a local pointer keeps the DOL addi + stbx (a literal folds into stb 0x10(rX));
   bit 0 update as f &= ~1; f |= (u16)(k == 2) = DOL li r3,1 before the or. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef struct { u8 *base; u32 n; } Tab;
extern Tab sda13_m70d8;
typedef struct { char p[8]; u32 x8; u32 xc; } Q;
int HullSet_CheckPlatformPlane(void *t, Q *q) {
    u32 f = q->xc;
    s16 id = (u16)q->x8;
    u32 k = f & 3;
    if (k > 1) {
        { int c = 0x10; int *pc = &c; sda13_m70d8.base[(id << 5) + *pc] = 1; }
        f &= ~1; f |= (u16)(k == 2); q->xc = f;
        return 1;
    }
    if (sda13_m70d8.n > id) {
        { int c = 0x10; int *pc = &c; sda13_m70d8.base[(id << 5) + *pc] = 0; }
        return 1;
    }
    return 0;
}
