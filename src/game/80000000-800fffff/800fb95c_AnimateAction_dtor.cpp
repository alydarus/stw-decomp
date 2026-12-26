/* AnimateAction_dtor @ 800fb95c  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323350, written with this source; Run 80102478. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct AnimateAction : Action {
    virtual ~AnimateAction();
    virtual void Run(void *, void *);
};

AnimateAction::~AnimateAction() {}
