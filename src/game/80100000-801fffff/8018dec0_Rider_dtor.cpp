/* a @ 8018dec0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018dda4 builds Rider with a sound handle. 8018def4/defc call 8018109c/8018ed10. Tables 8032e478 and 8032369c bracket removal from the FrameTask list. */
#include "match/ctx.h"

#include "include/sound.h"

struct Rider;
extern "C" void FxHandle_stop(FxHandle *);
extern "C" void ReleaseThrowCamera__5RiderFv(Rider *);
struct FrameTask {    /* class table 8032369c; all of them hang in one list */
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    virtual ~FrameTask();
    void operator delete(void *) {}    /* nothing is freed */
};
extern FrameTask *gHead_80478c08;    /* the list */
inline FrameTask::~FrameTask() {
    for (FrameTask **link = &gHead_80478c08; *link; link = &(*link)->next) {
        if (*link == this) {
            *link = next;
            break;
        }
    }
}
struct Rider : FrameTask {
    u8 pad10[0x10];
    FxHandle handle;
    u8 pad30[0xb4 - 0x30];
    virtual ~Rider();    /* first: the compiler writes the class table with this source */
};
Rider::~Rider() {
    if (handle.def) FxHandle_stop(&handle);
    ReleaseThrowCamera__5RiderFv(this);
}
