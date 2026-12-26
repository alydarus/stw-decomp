/* TranslateAction_dtor @ 800f8c9c  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c) */
/* Class table 80323330, written with this source; Run 801035a8. Destructor of Action 800f5024. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *, void *);
};

struct TranslateAction : Action {
    virtual ~TranslateAction();
    virtual void Run(void *, void *);
};

TranslateAction::~TranslateAction() {}
