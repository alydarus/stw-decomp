/* ResizeSimpleAction_dtor @ 800f84ec  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323310, written with this source; Run 80104740. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct ResizeSimpleAction : Action {
    virtual ~ResizeSimpleAction();
    virtual void Run(void *, void *);
};

ResizeSimpleAction::~ResizeSimpleAction() {}
