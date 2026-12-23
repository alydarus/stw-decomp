/* nq_vcall35_arg_801d2030 @ 801d2030  EXACT GC/2.7 -O4,s (fam-apply) - worker B */
//CPP
struct VT {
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
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
};
extern char D_8035B330[];
extern "C" int fn_80066434(void);
extern "C" int EntityManager_get_entity_mapped(char *, int);
extern "C" void fn_80174bd0(int);
void fn_801d2030(char *p) {
    if ((unsigned char)fn_80066434() == 0) {
        int t = *(int *)(p + 0x1C);
        if ((unsigned)(t + 65536) != 65535U) fn_80174bd0(EntityManager_get_entity_mapped(D_8035B330, t));
        ((VT *)p)->v35();
    }
}
