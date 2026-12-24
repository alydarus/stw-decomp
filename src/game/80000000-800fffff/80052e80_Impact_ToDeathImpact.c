/* Impact_ToDeathImpact @ 80052e80  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
u16 Impact_ToDeathImpact(u16 x) { u32 lo = x & 0xf; u32 hi = x & 0x30; u32 v; u8 flag = 0; switch (lo) { case 3: case 4: case 7: v = 7; flag = 1; break; case 0: case 1: case 2: case 6: case 8: v = 8; break; case 12: v = 0xc; break; case 10: v = 0xa; break; case 13: v = 0xd; break; case 5: case 9: case 11: default: v = 8; break; } if (v == lo) return x; if (flag) return v | hi; return v; }
