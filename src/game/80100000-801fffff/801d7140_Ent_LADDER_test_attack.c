/* Ent_LADDER_test_attack @ 801d7140  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
unsigned char Act3b_LadderClimb_GetAttackPoint(void *, float *, unsigned char *); int Ent_LADDER_find_hit_user(void *, Character *, float *, unsigned char, unsigned char, int);
int Ent_LADDER_test_attack(void *a, Character *b, void *x, int y) { unsigned char l8; float lc[3]; if (Act3b_LadderClimb_GetAttackPoint(x, lc, &l8)) return Ent_LADDER_find_hit_user(a, b, lc, l8, b->alliance_group, y); return 0; }
