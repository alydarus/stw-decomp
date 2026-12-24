/* dispatch @ 8015a234  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m6cbd;
void fn_80159fc0(int, void *);
void fn_8015e46c(void *, int, int);
int fn_8015b00c(void *);
void fn_8015a234(void *a, void *k) { if (sda13_m6cbd) { fn_8015e46c(a, 0x32, -1); switch (fn_8015b00c(a)) { case 1: case 2: fn_80159fc0(1, k); break; case 4: fn_80159fc0(4, k); break; case 5: fn_80159fc0(2, k); break; case 6: fn_80159fc0(3, k); break; case 7: fn_80159fc0(6, k); break; case 8: fn_80159fc0(7, k); break; case 9: fn_80159fc0(8, k); break; case 0: case 3: default: fn_80159fc0(1, k); break; } } }
