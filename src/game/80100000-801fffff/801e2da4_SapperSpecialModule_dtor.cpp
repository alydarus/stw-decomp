/* SapperSpecialModule_dtor @ 801e2da4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 80331744. */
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
/* vtable 0x80331738, destructor 0x801e276c */
struct RangeTask : FrameTask {
    int count;
    f32 range;
    virtual ~RangeTask() {}
};
/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the module lies in the character (as in 801369b8) */
};
/* vtable 0x8031ccf0 */
struct CombatModule : Module {
    char p4[0x40];
    virtual ~CombatModule() {}
};
/* vtable 0x80331744 */
struct SapperSpecialModule : CombatModule {
    RangeTask task;
    virtual ~SapperSpecialModule();
};
SapperSpecialModule::~SapperSpecialModule() {}
