/* FormatCardAction_dtor @ 800fa1c0  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322fe4, written with this source; Run 800f295c. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct FormatCardAction : Action {
    virtual ~FormatCardAction();
    virtual void Run(int, int);
};

FormatCardAction::~FormatCardAction() {}
