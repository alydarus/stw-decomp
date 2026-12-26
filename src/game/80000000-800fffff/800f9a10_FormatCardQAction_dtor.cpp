/* FormatCardQAction_dtor @ 800f9a10  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322f84, written with this source; Run 800f2bc4. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct FormatCardQAction : Action {
    virtual ~FormatCardQAction();
    virtual void Run(int, int);
};

FormatCardQAction::~FormatCardQAction() {}
