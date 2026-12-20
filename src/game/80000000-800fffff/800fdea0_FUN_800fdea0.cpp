/* FUN_800fdea0 @ 800fdea0  EXACT with GC/2.7 -O4,s -str pool (clone of template 800fe704_t1.cpp @ 800fe704) */
/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct Element_800fdf0c { char d[16]; ~Element_800fdf0c(); };
void fn_800fdea0(void *);
struct C { Element_800fdf0c *e; void *buf; int a, b; unsigned n; };
extern "C" void fn_800fdea0(C *c) { while (c->n) { c->n--; c->e[c->n].~Element_800fdf0c(); } if (c->buf) fn_800fdea0(c->buf); }
