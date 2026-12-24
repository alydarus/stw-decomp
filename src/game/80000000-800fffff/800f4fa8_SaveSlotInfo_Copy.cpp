/* 800f4fa8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SaveSlotInfo_Copy */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct S { int a, b, c, d; u8 e0, e1, e2, e3, e4, e5, e6, e7, e8; int h; };
extern "C" void SaveSlotInfo_Copy(S *d, const S &s) { *d = s; }
