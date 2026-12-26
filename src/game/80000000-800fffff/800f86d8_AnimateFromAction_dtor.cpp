/* AnimateFromAction_dtor @ 800f86d8  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323360, written with this source; Run 80101df8. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct AnimateFromAction : Action {
    virtual ~AnimateFromAction();
    virtual void Run(void *, void *);
};

AnimateFromAction::~AnimateFromAction() {}
