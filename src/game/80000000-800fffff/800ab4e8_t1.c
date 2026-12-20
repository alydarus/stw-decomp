/* t1 @ 800ab4e8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S { char p[0x84]; unsigned char a[256]; } S;
int fn_800ab4e8(S *s, unsigned char i) { return s->a[i] != 0; }
