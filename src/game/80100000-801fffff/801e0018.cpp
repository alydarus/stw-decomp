extern "C" {
void fn_801e2c64(); void fn_801e2c44(); void fn_801e2c24(); void fn_801e2c04(); void fn_801e2be4();
extern char D_80331764[];
typedef void (*FP)();
void fn_8013c7f8(void *, int, int, int, int, int, FP, FP, FP, FP, FP);
void fn_801e0094(void *);
void *__ct__12CrassusReachFP13CombatManagerP9Characterii(void *t, int a, int b, int c, int d) {
    fn_8013c7f8(t, a, b, c, d, 20, fn_801e2c64, fn_801e2c44, fn_801e2c24, fn_801e2c04, fn_801e2be4);
    *(char **)t = D_80331764;
    fn_801e0094(t);
    return t;
}
}
