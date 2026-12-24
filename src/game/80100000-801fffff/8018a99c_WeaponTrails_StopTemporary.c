/* WeaponTrails_StopTemporary @ 8018a99c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct E { char p[0x508]; int t; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; char q[0xb]; unsigned key; } E;
typedef struct S { E *e[5]; unsigned char f[5]; } S;
void WeaponTrails_StopTemporary(S *s, unsigned key) { signed char i; for (i = 1; i < 5; i++) { if (s->f[i]) { unsigned k = s->e[i]->key; if (k == key) { if (!s->e[i]->a5) { E *e; s->f[i] = 0; e = s->e[i]; e->a4 = 0; e->t = 0x3c; return; } } } } }
