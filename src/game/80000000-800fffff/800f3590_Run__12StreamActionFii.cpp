/* Run__12StreamActionFii @ 800f3590  EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "STREAM" (802fab55) at 8010e130 calls 80116ac8, whose 801120a4 constructor installs 80322f04 (destructor 800f50c4, Run 800f3590).
   800f335c passes +0x90 to 8018383c as the Effect list head for STREAM (+0x548), SPEAK (+0x534) and PLAY (+0x520). 800ff4b8 writes three floats and leaves r3 for the call through slot +0x14. */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(int a, int b);
    void operator delete(void *);
};

struct Effect {
    virtual ~Effect();
    virtual void v1();
    virtual void v2();
    virtual void v3(float *, int);
};

extern "C" float *fn_800ff4b8(float *, float, float, float);
extern "C" Action *sda13_m6ff0;
extern "C" int sda13_m6fec, sda13_m6fe8;

struct StreamAction : Action {
    virtual ~StreamAction();
    char name[0x80];
    Effect *effects;
    virtual void Run(int a, int b);
};

void StreamAction::Run(int a, int b) {
    float position[3];
    sda13_m6ff0 = 0;
    if (effects) {
        effects->v3(fn_800ff4b8(position, 0.0f, 0.0f, 0.0f), 0);
    }
    sda13_m6ff0 = next;
    sda13_m6fec = a;
    sda13_m6fe8 = b;
}
