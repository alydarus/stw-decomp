/* near_vcall64_flag @ 801beb48  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801beb74 passes +4 to the entity lookup at 8006a218. The +a0 state tested here
   is set by 801bea48 and switched on by 801bebd4. 80066434 tests the receiver's enabled flag. */
//CPP
struct VT {
    virtual int v0(int);
    virtual int v1(int);
    virtual int v2(int);
    virtual int v3(int);
    virtual int v4(int);
    virtual int v5(int);
    virtual int v6(int);
    virtual int v7(int);
    virtual int v8(int);
    virtual int v9(int);
    virtual int v10(int);
    virtual int v11(int);
    virtual int v12(int);
    virtual int v13(int);
    virtual int v14(int);
    virtual int v15(int);
    virtual int v16(int);
    virtual int v17(int);
    virtual int v18(int);
    virtual int v19(int);
    virtual int v20(int);
    virtual int v21(int);
    virtual int v22(int);
    virtual int v23(int);
    virtual int v24(int);
    virtual int v25(int);
    virtual int v26(int);
    virtual int v27(int);
    virtual int v28(int);
    virtual int v29(int);
    virtual int v30(int);
    virtual int v31(int);
    virtual int v32(int);
    virtual int v33(int);
    virtual int v34(int);
    virtual int v35(int);
    virtual int v36(int);
    virtual int v37(int);
    virtual int v38(int);
    virtual int v39(int);
    virtual int v40(int);
    virtual int v41(int);
    virtual int v42(int);
    virtual int v43(int);
    virtual int v44(int);
    virtual int v45(int);
    virtual int v46(int);
    virtual int v47(int);
    virtual int v48(int);
    virtual int v49(int);
    virtual int v50(int);
    virtual int v51(int);
    virtual int v52(int);
    virtual int v53(int);
    virtual int v54(int);
    virtual int v55(int);
    virtual int v56(int);
    virtual int v57(int);
    virtual int v58(int);
    virtual int v59(int);
    virtual int v60(int);
    virtual int v61(int);
    virtual int v62(int);
    virtual int v63(int);
    virtual int v64(int);
};
extern char D_8035B330[];
struct Entity_8032FC7C {
    char p0[4];
    unsigned short id;
    char p6[0xa0 - 6];
    unsigned state;
};
extern "C" int fn_80066434(Entity_8032FC7C *);
extern "C" VT *fn_8006a218(char *, unsigned short);
unsigned char fn_801beb48(Entity_8032FC7C *p, int a) {
    unsigned char r = 0;
    if ((unsigned char)fn_80066434(p) != 0) {
        if ((unsigned char)fn_8006a218(D_8035B330, p->id)->v64(a) != 0) {
            if (p->state == 0) r = 1;
        }
    }
    return r;
}
