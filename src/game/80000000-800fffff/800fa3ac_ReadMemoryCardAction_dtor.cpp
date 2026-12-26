/* ReadMemoryCardAction_dtor @ 800fa3ac  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322ff4, written with this source; Run 800f2904. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct ReadMemoryCardAction : Action {
    virtual ~ReadMemoryCardAction();
    virtual void Run(int, int);
};

ReadMemoryCardAction::~ReadMemoryCardAction() {}
