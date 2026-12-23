/* near_vcall64_flag @ 801beb48  EXACT GC/2.7 -O4,s (hand) - worker B */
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
extern "C" int fn_80066434(void);
extern "C" VT *EntityManager_get_entity_mapped(char *, unsigned short);
unsigned char fn_801beb48(char *p, int a) {
    unsigned char r = 0;
    if ((unsigned char)fn_80066434() != 0) {
        if ((unsigned char)EntityManager_get_entity_mapped(D_8035B330, *(unsigned short *)(p + 4))->v64(a) != 0) {
            if (*(unsigned *)(p + 0xA0) == 0) r = 1;
        }
    }
    return r;
}
