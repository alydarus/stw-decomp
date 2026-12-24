/* Run__11SpeakActionFPvPv @ 800f3614  EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "SPEAK" (802fab76) at 8010e0ac calls 80116e28, whose 801120d4 constructor installs 80322ef4 (destructor 800f514c, Run 800f3614).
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
struct SpeakAction : Action {
    virtual ~SpeakAction();
    char name[0x80];
    Effect *effects;
    virtual void Run(void *a, void *b);
};

void SpeakAction::Run(void *a, void *b) {
    float position[3];
    if (effects) {
        effects->v3(V3_Set(position, 0.0f, 0.0f, 0.0f), 0);
    }
    Action::Run(a, b);
}
