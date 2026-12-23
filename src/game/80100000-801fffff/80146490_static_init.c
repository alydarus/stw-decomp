/* static_init @ 80146490  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { int a, b, c; };
extern struct S D_803A8674;
extern char D_803A8668[];
extern short sda13_m6f18, sda13_m6f14;
void __dt__9SquadListFv(void);
void __register_global_object(void *, void *, void *);
void fn_80146490(void) { sda13_m6f18 = 0x7fff; sda13_m6f14 = 0x4000; D_803A8674.a = 0; D_803A8674.b = 0; D_803A8674.c = 0; __register_global_object(&D_803A8674, (void *)__dt__9SquadListFv, D_803A8668); }
