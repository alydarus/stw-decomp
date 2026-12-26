/* ReadMemoryCardQAction_dtor @ 800f9bfc  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322f94, written with this source; Run 800f2b6c. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct ReadMemoryCardQAction : Action {
    virtual ~ReadMemoryCardQAction();
    virtual void Run(int, int);
};

ReadMemoryCardQAction::~ReadMemoryCardQAction() {}
