/* Ent_LADDER_test_attack @ 801d7140  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct B { char p[0x232]; unsigned char c; } B;
unsigned char fn_80236b1c(void *, float *, unsigned char *); int Ent_LADDER_find_hit_user(void *, B *, float *, unsigned char, unsigned char, int);
int Ent_LADDER_test_attack(void *a, B *b, void *x, int y) { unsigned char l8; float lc[3]; if (fn_80236b1c(x, lc, &l8)) return Ent_LADDER_find_hit_user(a, b, lc, l8, b->c, y); return 0; }
