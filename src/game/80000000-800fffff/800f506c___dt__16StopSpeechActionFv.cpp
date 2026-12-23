/* __dt__16StopSpeechActionFv @ 800f506c  EXACT with GC/2.7 -O4,s -str pool (clone of template t3.cpp @ 800f506c); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "STOP_SPEECH" (802fab44) at 8010e3bc calls 801163fc, whose 80112078 constructor installs 80322ed4 (destructor 800f506c, Run 800f370c).
   Base destructor 800f5024 and deleting form 800f43c4. */
extern "C" void fn_800f43c4(void *);
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *p) { fn_800f43c4(p); }
};

struct StopSpeechAction : Action {
    virtual ~StopSpeechAction();
    virtual void Run(int a, int b);
};

StopSpeechAction::~StopSpeechAction() {}
