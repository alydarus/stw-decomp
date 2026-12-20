/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct FakeBool { char d[16]; ~FakeBool(); };
void fn_800fe704(void *);
struct C { FakeBool *e; void *buf; int a, b; unsigned n; };
extern "C" void fn_800fe704(C *c) { while (c->n) { c->n--; c->e[c->n].~FakeBool(); } if (c->buf) fn_800fe704(c->buf); }
