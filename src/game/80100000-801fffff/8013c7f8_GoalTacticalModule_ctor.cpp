extern "C" {
typedef void (*FP)();
void __ct__22AssassinTacticalModuleFP4Own1P4Own2iiiPFv_vPFv_vPFv_vPFv_vPFv_v(void *, void *, void *, int, int, int, FP, FP, FP, FP, FP);
void GoalTacticalModule_init(void *);
extern char D_80323664[];
void *GoalTacticalModule_ctor(void *t, void *a, void *b, int c, int d, int e, FP p6, FP p7, FP p8, FP p9, FP p10) {
    __ct__22AssassinTacticalModuleFP4Own1P4Own2iiiPFv_vPFv_vPFv_vPFv_vPFv_v(t, a, b, c, d, e, p6, p7, p8, p9, p10);
    *(char **)t = D_80323664;
    GoalTacticalModule_init(t);
    return t;
}
}
