/* WString_At @ 800088c0 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct A { char *p; } A;
void at__10UNI_STRINGCFUs(unsigned short *d, A **a, unsigned short i) { A *q = *a; *d = *(unsigned short *)(q->p + (i << 1) + 6); }
