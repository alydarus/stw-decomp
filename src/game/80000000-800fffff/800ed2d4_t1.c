/* t1 @ 800ed2d4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct S { char p[0x24c]; unsigned char b0 : 2, b2 : 1, b3 : 5; } S;
unsigned char fn_800ed2d4(int a, S *s) { return s->b2 != 0; }
