/* HeroBlockModule_dtor @ 801e39ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 803317ac. */
#include "match/ctx.h"
/* something that is called once a frame; all of them hang on one list (0x80164588 walks the list) */
struct FrameTask {
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    virtual ~FrameTask();
    void Remove();
};
extern "C" FrameTask *gHead_80478c08;
inline void FrameTask::Remove() {
    FrameTask **link;
    for (link = &gHead_80478c08; *link; link = &(*link)->next) {
        if (*link == this) {
            *link = next;
            break;
        }
    }
}
/* the power task: 801e3868 fills it and puts it on the list */
struct PowerTask : FrameTask { char x10[0x30]; };
extern "C" PowerTask D_803cc540;
/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character (as in 801369b8) */
};
/* vtable 0x8031ccf0 */
struct CombatModule : Module {
    virtual ~CombatModule() {}
};
/* vtable 0x803234b8 */
struct BlockModule : CombatModule {
    virtual ~BlockModule() {}
};
/* vtable 0x803317ac */
struct HeroBlockModule : BlockModule {
    virtual ~HeroBlockModule();
};
HeroBlockModule::~HeroBlockModule() {
    D_803cc540.owner = 0;
    D_803cc540.Remove();
}
