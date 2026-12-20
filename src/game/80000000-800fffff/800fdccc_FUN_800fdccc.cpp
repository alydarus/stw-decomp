/* FUN_800fdccc @ 800fdccc  EXACT with GC/2.7 -O4,s -str pool (clone of template 800fe704_t1.cpp @ 800fe704) */
/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct T { char d[16]; ~T(); };
void fn_800fdccc(void *);
struct C { T *e; void *buf; int a, b; unsigned n; };
extern "C" void fn_800fdccc(C *c) { while (c->n) { c->n--; c->e[c->n].~T(); } if (c->buf) fn_800fdccc(c->buf); }
