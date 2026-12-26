/* TransitionAction_dtor @ 800f8ab0  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322e48, written with this source; Run 800f5bf8. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct TransitionAction : Action {
    virtual ~TransitionAction();
    virtual void Run(void *, void *);
};

TransitionAction::~TransitionAction() {}
