/* apply_effect_a @ 80095c44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B5d1 { char pad[0x5d1]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void FUN_8008e874(char *, int, f32 *);
void fn_8004423c(char *, char *, int, char *, f32);
void fn_80095c44(char *p, char *a) { f32 buf; *(char **)(p + 0x54) = a; FUN_8008e874(p, *(int *)(p + 0x27c), &buf); fn_8004423c(*(char **)(p + 0x54), p, *(int *)(p + 0x27c), p + 0x40, buf); ((struct B5d1 *)*(char **)(p + 0x54))->a0 = 0; }
