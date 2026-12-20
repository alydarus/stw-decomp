/* FUN_800fe5b4 @ 800fe5b4  EXACT with GC/2.7 -O4,s -str pool (clone of template 800fe704_t1.cpp @ 800fe704) */
/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct FakeInt { char d[16]; ~FakeInt(); };
void fn_800fe5b4(void *);
struct C { FakeInt *e; void *buf; int a, b; unsigned n; };
extern "C" void fn_800fe5b4(C *c) { while (c->n) { c->n--; c->e[c->n].~FakeInt(); } if (c->buf) fn_800fe5b4(c->buf); }
