extern "C" {
typedef void (*FP)();
void fn_801393e8(void *, int, int, int, int, int, FP, FP, FP, FP, FP);
void fn_8013c854(void *);
extern char D_80323664[];
void *fn_8013c7f8(void *t, int a, int b, int c, int d, int e, FP p6, FP p7, FP p8, FP p9, FP p10) {
    fn_801393e8(t, a, b, c, d, e, p6, p7, p8, p9, p10);
    *(char **)t = D_80323664;
    fn_8013c854(t);
    return t;
}
}
