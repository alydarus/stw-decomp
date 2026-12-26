/* SaveConfigQAction_dtor @ 800f8e88  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322f44, written with this source; Run 800f2d6c. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct SaveConfigQAction : Action {
    virtual ~SaveConfigQAction();
    virtual void Run(int, int);
};

SaveConfigQAction::~SaveConfigQAction() {}
