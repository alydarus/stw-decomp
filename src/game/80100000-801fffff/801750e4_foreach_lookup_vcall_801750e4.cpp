/* foreach_lookup_vcall_801750e4 @ 801750e4  EXACT GC/2.7 -O4,s (each-v-fam) - worker B */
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
    virtual void v7(int);
};
O *fn_8006a218(char *, int);
void fn_801750e4(char *p, int arg1) {
    unsigned i;
    for (i = 0; i < *(unsigned *)(p + 0x24); i++) {
        O *o = fn_8006a218(D_8035B330, ((int *)*(char **)(p + 0x20))[i]);
        if (o != 0) o->v7(arg1);
    }
}
