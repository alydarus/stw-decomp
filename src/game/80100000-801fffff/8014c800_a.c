/* a @ 8014c800  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef struct T { char p[0x20]; Character *o; char q[0x38]; unsigned char b; } T;
void *fn_80155e18(void); unsigned char fn_801493e8(void *, Character *, T *);
void fn_8014c800(T *t, int a, int b) { void *v = fn_80155e18(); t->b = fn_801493e8(v, t->o, t); t->o->health.attack_state = 0; }
