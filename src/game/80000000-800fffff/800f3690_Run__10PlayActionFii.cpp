/* Run__10PlayActionFPvPv @ 800f3690  EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "PLAY" (802fab50) at 8010e028 calls 80117188, whose 80112104 constructor installs 80322ee4 (destructor 800f51d4, Run 800f3690).
   800f335c passes +0x90 to 8018383c as the Effect list head for STREAM (+0x548), SPEAK (+0x534) and PLAY (+0x520). 800ff4b8 writes three floats and leaves r3 for the call through slot +0x14. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
    void operator delete(void *);
};

struct Effect {
    virtual ~Effect();
    virtual void v1();
    virtual void v2();
    virtual void v3(float *, int);
};

extern "C" float *V3_Set(float *, float, float, float);
struct PlayAction : Action {
    virtual ~PlayAction();
    char name[0x80];
    Effect *effects;
    virtual void Run(void *a, void *b);
};

void PlayAction::Run(void *a, void *b) {
    float position[3];
    if (effects) {
        effects->v3(V3_Set(position, 0.0f, 0.0f, 0.0f), 0);
    }
    Action::Run(a, b);
}
