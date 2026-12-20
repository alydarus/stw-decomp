/* t1 @ 800e309c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct O { char p[0x94]; signed char x94; } O;
void fn_800e309c(char *t, O *o) { signed char i = o->x94; if (i == -1) return; t[i] = -1; o->x94 = -1; }
