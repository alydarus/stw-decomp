/* t1 @ 800e7584 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef struct X X;
struct X { char p[0x14]; void (*cb)(X *); };
typedef struct O { char s0; char p[0xe0 - 1]; X *a[7]; char q[0x104 - 0xfc]; X *x104; X *x108; char r[0x128 - 0x10c]; unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } O;
void fn_800e7584(O *o) {
    int i;
    X *x;
    x = o->x104; if (x->cb) x->cb(x);
    x = o->x108; if (x->cb) x->cb(x);
    for (i = 0; i < 7; i++) {
        x = o->a[i];
        if (x) { if (x->cb) x->cb(x); }
    }
    o->b1 = 1;
    o->s0 = 2;
}
