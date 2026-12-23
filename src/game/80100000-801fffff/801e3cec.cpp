extern "C" {
void fn_801e5470(); void fn_801e5450(); void fn_801e5430(); void fn_801e5410(); void fn_801e53f0();
extern char D_80331790[];
typedef void (*FP)();
void fn_8013c7f8(void *, int, int, int, int, int, FP, FP, FP, FP, FP);
void fn_801e3d68(void *);
void *__ct__10PowerReachFP13CombatManagerP9Characterii(void *t, int a, int b, int c, int d) {
    fn_8013c7f8(t, a, b, c, d, 18, fn_801e5470, fn_801e5450, fn_801e5430, fn_801e5410, fn_801e53f0);
    *(char **)t = D_80331790;
    fn_801e3d68(t);
    return t;
}
}
