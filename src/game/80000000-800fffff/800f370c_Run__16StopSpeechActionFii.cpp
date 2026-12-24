/* Run__16StopSpeechActionFPvPv @ 800f370c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "STOP_SPEECH" (802fab44) at 8010e3bc calls 801163fc, whose 80112078 constructor installs 80322ed4 (destructor 800f506c, Run 800f370c). */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
    void operator delete(void *);
};

extern "C" void SoundStreams_Stop(int);

struct StopSpeechAction : Action {
    virtual ~StopSpeechAction();
    virtual void Run(void *a, void *b);
};

void StopSpeechAction::Run(void *a, void *b) {
    SoundStreams_Stop(2);
    SoundStreams_Stop(3);
    Action::Run(a, b);
}
