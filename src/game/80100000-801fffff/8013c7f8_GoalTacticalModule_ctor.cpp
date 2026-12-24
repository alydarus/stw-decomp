extern "C" {
typedef void (*FP)();
void __ct__22AssassinTacticalModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelperiPFv_vPFv_vPFv_vPFv_vPFv_v(void *, void *, void *, void *, void *, int, FP, FP, FP, FP, FP);
void GoalTacticalModule_init(void *);
extern char D_80323664[];
void *GoalTacticalModule_ctor(void *t, void *a, void *b, void *c, void *d, int e, FP p6, FP p7, FP p8, FP p9, FP p10) {
    __ct__22AssassinTacticalModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelperiPFv_vPFv_vPFv_vPFv_vPFv_v(t, a, b, c, d, e, p6, p7, p8, p9, p10);
    *(char **)t = D_80323664;
    GoalTacticalModule_init(t);
    return t;
}
}
