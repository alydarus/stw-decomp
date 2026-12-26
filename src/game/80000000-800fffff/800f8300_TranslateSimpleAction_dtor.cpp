/* TranslateSimpleAction_dtor @ 800f8300  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323340, written with this source; Run 80102ec0. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct TranslateSimpleAction : Action {
    virtual ~TranslateSimpleAction();
    virtual void Run(void *, void *);
};

TranslateSimpleAction::~TranslateSimpleAction() {}
