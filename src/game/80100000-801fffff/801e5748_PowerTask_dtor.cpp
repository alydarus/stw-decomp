/* PowerTask_dtor @ 801e5748  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803317bc; its address is taken in __sinit_b_801e5574_cpp. */
#include "match/ctx.h"
/* something that is called once a frame; all of them hang on one list (0x80164588 walks the list); vtable 0x8032369c */
struct FrameTask {
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    virtual ~FrameTask();
    void operator delete(void *) {}    /* the DOL has no delete test: the task is a static object */
};
extern "C" FrameTask *gHead_80478c08;
inline FrameTask::~FrameTask() {
    FrameTask **link;
    for (link = &gHead_80478c08; *link; link = &(*link)->next) {
        if (*link == this) {
            *link = next;
            break;
        }
    }
}
/* vtable 0x803317bc, the static object of 801e5574 (0x803cc540): the power task of match/boss_modules.h */
struct PowerTask : FrameTask {
    char x10[0x30];
    virtual ~PowerTask();
};
PowerTask::~PowerTask() {}
