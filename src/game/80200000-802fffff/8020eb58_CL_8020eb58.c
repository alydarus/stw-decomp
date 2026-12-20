/* CL_8020eb58 @ 8020eb58  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
typedef struct E { char x[0x48]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char n5; char pp[2]; char *base; E **arr; } P;
extern void fn_8020ecf8(void *);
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
void fn_8020eb58(P *p, int idx) {
    int off = idx * 0x48;
    fn_8020ecf8(p->base + off);
    rem(p, off, 0);
}
