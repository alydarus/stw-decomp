/* apply_effect_c @ 80092778  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_803c6124[];
void FUN_8008e874(char *, int, f32 *);
void fn_8004423c(char *, char *, int, char *, f32);
void fn_8018a4c8(char *, char *, int);
void fn_80092778(char *p, char *a) { f32 buf; *(char **)(p + 0x6a8) = a; FUN_8008e874(p, *(int *)(p + 0x6ac), &buf); fn_8004423c(*(char **)(p + 0x6a8), p, *(int *)(p + 0x6ac), p + 0x40, buf); fn_8018a4c8(D_803c6124, *(char **)(p + 0x6a8), 1); }
