/* FakeBoolList_DestroyItems @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct FakeBool { char d[16]; ~FakeBool(); };
struct C { FakeBool *e; C *buf; int a, b; unsigned n; };
extern "C" void FakeBoolList_DestroyItems(C *c) { while (c->n) { c->n--; c->e[c->n].~FakeBool(); } if (c->buf) FakeBoolList_DestroyItems(c->buf); }
