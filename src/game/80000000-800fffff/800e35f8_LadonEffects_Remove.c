/* LadonEffects_Remove @ 800e35f8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct E { char x[0x5fb0]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char n5; char pp[2]; char *base; E **arr; } P;
extern void LadonEmitter_FreeSprites(void *);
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
void Stop__12LadonEffectsFi(P *p, int idx) {
    int off = idx * 0x5fb0;
    LadonEmitter_FreeSprites(p->base + off);
    rem(p, off, 0);
}
