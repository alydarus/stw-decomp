/* t1 @ 800ab500 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S { char p[0x84]; unsigned char a[256]; } S;
unsigned char fn_800ab500(S *s, unsigned char i) { return s->a[i]; }
