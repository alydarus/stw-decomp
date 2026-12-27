/* static_init @ 80146490  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the two numbers of the shared header it makes the list of squads 803a8674 empty and registers its destructor. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { int a, b, c; };
struct S D_803a8674;
extern char D_803A8668[];
short sda13_m6f14;
short sda13_m6f18;
void __dt__9SquadListFv(void);
void __register_global_object(void *, void *, void *);
void fn_80146490(void) { sda13_m6f18 = 0x7fff; sda13_m6f14 = 0x4000; D_803a8674.a = 0; D_803a8674.b = 0; D_803a8674.c = 0; __register_global_object(&D_803a8674, (void *)__dt__9SquadListFv, D_803A8668); }
