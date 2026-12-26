/* SleepAction_dtor @ 800fb1ac  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 803232e0, written with this source; Run 80105c38. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct SleepAction : Action {
    virtual ~SleepAction();
    virtual void Run(void *, void *);
};

SleepAction::~SleepAction() {}
