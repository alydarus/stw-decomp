/* SteeringHelper_dtor @ 800e7e2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031cd18. */
/* class table 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();                 /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character */
};
struct SteeringHelper : Module {
    virtual ~SteeringHelper();
};
SteeringHelper::~SteeringHelper() {}
