/* t1 @ 80061234 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct M { int a[16]; } M;
typedef struct D { int x0, x4; M m; } D;
void fn_80061234(D *d, M *s) { d->m = *s; }
