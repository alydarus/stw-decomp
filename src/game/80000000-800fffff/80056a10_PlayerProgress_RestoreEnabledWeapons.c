/* PlayerProgress_RestoreEnabledWeapons @ 80056a10 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S { char p[0xc8]; unsigned char b[6]; } S;
void PlayerProgress_RestoreEnabledWeapons(S *s, unsigned char *d) { int i; for (i = 0; i < 6; i++) s->b[i] = *d++; }
