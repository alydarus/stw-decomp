/* LoadConfigAction_dtor @ 800f944c  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80322fb4, written with this source; Run 800f2aa0. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int, int);
};

struct LoadConfigAction : Action {
    virtual ~LoadConfigAction();
    virtual void Run(int, int);
};

LoadConfigAction::~LoadConfigAction() {}
