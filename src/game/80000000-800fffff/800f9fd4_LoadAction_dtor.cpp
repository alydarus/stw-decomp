/* LoadAction_dtor @ 800f9fd4  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322fd4, written with this source; Run 800f29b4. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct LoadAction : Action {
    virtual ~LoadAction();
    virtual void Run(int, int);
};

LoadAction::~LoadAction() {}
