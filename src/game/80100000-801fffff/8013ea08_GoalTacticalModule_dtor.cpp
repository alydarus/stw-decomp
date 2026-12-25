/* GoalTacticalModule_dtor @ 8013ea08  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032366c. Base of the boss modules, set by 8013c7f8. */
/* class table 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();                 /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character */
};
/* class table 0x8031ccf0 */
struct CombatModule : Module {
    virtual ~CombatModule() {}
};
/* class table 0x803236c8 */
struct TacticalModule : CombatModule {
    virtual ~TacticalModule() {}
    virtual void OnBattleModeChanged();                 /* 0x801369f4 */
};
/* class table 0x803236b8 */
struct AssassinTacticalModule : TacticalModule {
    virtual ~AssassinTacticalModule() {}
};
struct GoalTacticalModule : AssassinTacticalModule {
    virtual ~GoalTacticalModule();
};
GoalTacticalModule::~GoalTacticalModule() {}
