/* PlayerProgress_SaveEnabledWeapons @ 800569e8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S { char p[0xc8]; unsigned char b[6]; } S;
void PlayerProgress_SaveEnabledWeapons(S *s, unsigned char *d) { int i; for (i = 0; i < 6; i++) *d++ = s->b[i]; }
