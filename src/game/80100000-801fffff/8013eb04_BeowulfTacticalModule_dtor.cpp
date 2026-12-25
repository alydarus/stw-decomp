/* BeowulfTacticalModule_dtor @ 8013eb04  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803236b0. Set by 8013a114. */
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
struct BeowulfTacticalModule : TacticalModule {
    virtual ~BeowulfTacticalModule();
};
BeowulfTacticalModule::~BeowulfTacticalModule() {}
