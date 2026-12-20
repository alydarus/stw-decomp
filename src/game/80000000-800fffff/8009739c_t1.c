/* t1 @ 8009739c EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct G { char p[0xc8]; unsigned xc8; } G;
typedef struct O { char p[0xae4]; unsigned s[5]; char q[0xafc - 0xaf8]; unsigned char cnt; } O;
extern G *sda13_m62a8;
extern void fn_9739c(G *);
void fn_8009739c(O *o, unsigned key) {
    G *g = sda13_m62a8;
    int j;
    if (g->xc8 == 0) { fn_9739c(g); g->xc8 = key; }
    for (j = 0; j < 5; j++) {
        if (o->s[j] == 0) { o->s[j] = key; o->cnt++; break; }
    }
}
