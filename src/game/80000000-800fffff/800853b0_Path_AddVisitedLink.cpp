/* Path_AddVisitedLink @ 800853b0 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
/* Name: puts the link into the table of up to 300 links that the path is built from; caller Path_StepSearch after the waypoint is closed.
   */
//CPP
struct It { short a, b; float c; };
struct A { char p[4]; It *tab; char q[0x60 - 8]; short n; };
extern "C" int Path_AddVisitedLink(A *a, const It *it) {
It *p;
short n;
unsigned i;
    n = a->n;
    for (i = 0; i < n; i++) {
        p = &a->tab[i];
        if (p->b == -1) { *p = *it; return 1; }
    }
    if (n == 300) return 0;
    a->tab[i] = *it;
    a->n++;
    return 1;
}
