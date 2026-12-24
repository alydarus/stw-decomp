/* AllianceGroups_GetCount @ 800ab4c8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S { char p[0x58]; short a[256]; } S;
short AllianceGroups_GetCount(S *s, unsigned char i) { return s->a[i]; }
