/* m3 @ 80044034 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
struct O19 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); char p[0x1c]; void *x20; };
struct M19 { char p[0x530]; signed char x530; char q[3]; O19 **x534; };
extern "C" void fn_80049b54(O19 ***, int, int, int);
extern "C" void fn_80044034(M19 *m, int n, int p) {
    unsigned i;
    m->x530 = n;
    fn_80049b54(&m->x534, p, m->x530, 0);
    for (i = 0; i < m->x530; i++) {
        m->x534[i]->x20 = m;
        m->x534[i]->v35();
    }
}
