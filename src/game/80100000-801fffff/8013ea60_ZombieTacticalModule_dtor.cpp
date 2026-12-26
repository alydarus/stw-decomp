/* ZombieTacticalModule_dtor @ 8013ea60  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323688. Set by 8013be08, which also builds the FrameTask at +0x94 (see 801e27d0). */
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
    char p4[0x90];
    virtual ~TacticalModule() {}
    virtual void OnBattleModeChanged();                 /* 0x801369f4 */
};
/* something that is called once a frame; all of them hang on one list (0x80164588 walks the list) */
struct FrameTask {
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    virtual ~FrameTask();
    void operator delete(void *) {}    /* nothing is freed in the DOL */
};
extern FrameTask *gHead_80478c08;
inline FrameTask::~FrameTask() {
    for (FrameTask **link = &gHead_80478c08; *link; link = &(*link)->next) {
        if (*link == this) {
            *link = next;
            break;
        }
    }
}
/* class table 0x80323690 */
struct ZombieFrameTask : FrameTask {
    virtual ~ZombieFrameTask() {}
};
struct ZombieTacticalModule : TacticalModule {
    ZombieFrameTask task;
    virtual ~ZombieTacticalModule();
};
ZombieTacticalModule::~ZombieTacticalModule() {}
