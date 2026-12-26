/* LevelAction_dtor @ 800fa784  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323024, written with this source; Run 800f2874. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct LevelAction : Action {
    virtual ~LevelAction();
    virtual void Run(void *, void *);
};

LevelAction::~LevelAction() {}
