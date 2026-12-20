/* t1 @ 8006a38c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct O { char p[0xc]; void **arr; } O;
void *fn_8006a38c(O *o, int i) { void *p = o->arr[i]; if (p) return p; return 0; }
