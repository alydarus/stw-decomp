/* near_state_dispatch @ 801654a8  EXACT GC/2.7 -O4,s (hand) - worker B */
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
    virtual void v36(void *, int, int);
};
void fn_801656b0(char *, int, int);
void fn_801655ec(char *, int, int);
extern "C" void fn_801654a8(char *p, int a, int b) {
    if (*(unsigned *)(p + 0x64) == 0xF) {
        ((VT *)*(char **)(*(char **)(p + 0x1C) + 0x5C))->v36(p + 0x54, a, b);
    } else if (*(int *)(p + 0x20) == 3) {
        if (*(int *)(p + 0x24) == 0) {
            if (*(unsigned *)(p + 0x30) == *(unsigned *)(p + 0x28)) *(int *)(p + 0x24) = 3;
            else fn_801656b0(p, a, b);
        }
        if (*(int *)(p + 0x24) == 2) {
            if (*(unsigned *)(p + 0x30) == *(unsigned *)(p + 0x2C)) *(int *)(p + 0x24) = 3;
            else fn_801655ec(p, a, b);
        }
        if (*(int *)(p + 0x24) == 3) {
            if (*(unsigned *)(p + 0x28) == *(unsigned *)(p + 0x2C)) fn_801656b0(p, a, b);
            else if (*(unsigned *)(p + 0x28) > *(unsigned *)(p + 0x2C)) fn_801655ec(p, a, b);
            else fn_801656b0(p, a, b);
        }
    } else if (*(int *)(p + 0x20) == 0) {
        fn_801656b0(p, a, b);
    } else {
        fn_801655ec(p, a, b);
    }
}
