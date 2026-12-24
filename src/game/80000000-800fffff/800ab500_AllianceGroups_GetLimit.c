/* AllianceGroups_GetLimit @ 800ab500 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S { char p[0x84]; unsigned char a[256]; } S;
unsigned char AllianceGroups_GetLimit(S *s, unsigned char i) { return s->a[i]; }
