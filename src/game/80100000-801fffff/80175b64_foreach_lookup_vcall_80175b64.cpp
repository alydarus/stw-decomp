/* foreach_lookup_vcall_80175b64 @ 80175b64  EXACT GC/2.7 -O4,s (each-v-fam) - worker B */
//CPP
extern char D_8035B330[];
struct O {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28(int);
};
O *fn_8006a218(char *, int);
void fn_80175b64(char *p, int arg1) {
    unsigned i;
    for (i = 0; i < *(unsigned *)(p + 0x24); i++) {
        O *o = fn_8006a218(D_8035B330, ((int *)*(char **)(p + 0x20))[i]);
        if (o != 0) o->v28(arg1);
    }
}
