/* CL_8024c84c @ 8024c84c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
typedef struct E { char x[0x27c]; } E;
typedef struct P { char p4[4]; unsigned char n4; unsigned char pp0; unsigned short n5; char *base; E **arr; } P;
extern void fn_8024cfd0(void *);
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
void fn_8024c84c(P *p, int idx) {
    int off = idx * 0x27c;
    fn_8024cfd0(p->base + off);
    rem(p, off, 0);
}
