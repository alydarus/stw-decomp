/* 801e27d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9RangeTaskFPv */
//CPP
#include "match/ctx.h"

/* something that is called once a frame; all of them hang on one list (0x80164588 walks the list) */
class FrameTask {
public:
    FrameTask(void *owner, void (*call)(FrameTask *));
private:
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
public:
    virtual ~FrameTask();
};
extern FrameTask *gHead_80478c08;
inline FrameTask::FrameTask(void *owner_, void (*call_)(FrameTask *)) : owner(owner_), call(call_) {
    next = gHead_80478c08;
    gHead_80478c08 = this;
}
extern "C" void RangeTask_update_handler(FrameTask *);
/* task with a count and a range of 20 (its work is 0x801e2838) */
class RangeTask : public FrameTask {
public:
    RangeTask(void *owner);
    virtual ~RangeTask();
private:
    int count;
    float range;
};
RangeTask::RangeTask(void *owner) : FrameTask(owner, RangeTask_update_handler) {
    count = 0;
    range = 20.0f;
}
