/* UnlockAction_dtor @ 800fbd34  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322e38, written with this source; Run 800f5a8c. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct UnlockAction : Action {
    virtual ~UnlockAction();
    virtual void Run(void *, void *);
};

UnlockAction::~UnlockAction() {}
