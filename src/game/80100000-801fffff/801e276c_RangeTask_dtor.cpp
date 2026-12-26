/* RangeTask_dtor @ 801e276c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 80331738. */
#include "match/ctx.h"
/* something that is called once a frame; all of them hang on one list (0x80164588 walks the list); vtable 0x8032369c */
struct FrameTask {
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    virtual ~FrameTask();
    void operator delete(void *) {}    /* the DOL has no delete test: the task lies in its module */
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
/* vtable 0x80331738 */
struct RangeTask : FrameTask {
    int count;
    f32 range;
    virtual ~RangeTask();
};
RangeTask::~RangeTask() {}
