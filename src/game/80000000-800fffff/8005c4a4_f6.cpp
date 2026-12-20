/* f6 @ 8005c4a4 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct Y6;
struct ZB { char p[0x4c]; unsigned char flag; char q[3]; };
struct Z : ZB { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(struct Y6 *); };
struct Y6 { char p[0xc4]; int xc4; };
struct X6 { char p[0xa8]; Z *a[16]; char q[0x100 - 0xe8]; Z *x100; };
extern "C" void fn_8004443c(Y6 *);
extern "C" void fn_8008e85c(Z *);
extern "C" void fn_8005c4a4(X6 *x, Y6 *y) {
    Z *z = x->a[y->xc4];
    if (z->flag) {
        z->v17();
        fn_8004443c(y);
        x->x100->v18(y);
    } else {
        fn_8008e85c(z);
    }
}
