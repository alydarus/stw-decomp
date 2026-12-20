/* FUN_800fdccc @ 800fdccc  EXACT with GC/2.7 -O4,s -str pool (clone of template 800fe704_t1.cpp @ 800fe704) */
/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct Element_800fdd38 { char d[16]; ~Element_800fdd38(); };
void fn_800fdccc(void *);
struct C { Element_800fdd38 *e; void *buf; int a, b; unsigned n; };
extern "C" void fn_800fdccc(C *c) { while (c->n) { c->n--; c->e[c->n].~Element_800fdd38(); } if (c->buf) fn_800fdccc(c->buf); }
