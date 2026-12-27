/* ShrinePool_Stop @ 802258ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
typedef struct E { char x[0x78]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char n5; char pp[2]; char *base; E **arr; } P;
extern void ShrineGlow_ReleaseSprites_b(void *);
static inline void rem(P *p, int off, int z) { int i = z; E **a; E *t;
        for (; i < p->n5; i++) {
        if ((char *)p->arr[i] == p->base + off) {
            E **a; E *t;
            p->n5--;
            if (i != p->n5) { a = p->arr; t = a[p->n5]; a[p->n5] = a[i]; p->arr[i] = t; }
            break;
        }
    }
}
void Stop__10ShrinePoolFi(P *p, int idx) {
    int off = idx * 0x78;
    ShrineGlow_ReleaseSprites_b(p->base + off);
    rem(p, off, 0);
}
