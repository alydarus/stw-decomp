/* fn_80134500 @ 80134500  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323514. IdleModule: 801319f0 installs this table. */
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
struct IdleModule : CombatModule {
    virtual ~IdleModule();
};
IdleModule::~IdleModule() {}
