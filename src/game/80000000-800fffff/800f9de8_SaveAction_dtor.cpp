/* SaveAction_dtor @ 800f9de8  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322fc4, written with this source; Run 800f2a24. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct SaveAction : Action {
    virtual ~SaveAction();
    virtual void Run(int, int);
};

SaveAction::~SaveAction() {}
