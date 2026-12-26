/* ZombieFrameTask_dtor @ 8013c01c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323698. FrameTask: see 801e27d0. */
/* something that is called once a frame; all of them hang on one list (0x80164588 walks the list) */
struct FrameTask {
    FrameTask *next;
    void *owner;
    void (*call)(FrameTask *);
    virtual ~FrameTask();
    void operator delete(void *) {}    /* nothing is freed in the DOL */
};
extern FrameTask *gHead_80478c08;
inline FrameTask::~FrameTask() {
    for (FrameTask **link = &gHead_80478c08; *link; link = &(*link)->next) {
        if (*link == this) {
            *link = next;
            break;
        }
    }
}
/* set by 8013be08 */
struct ZombieFrameTask : FrameTask {
    virtual ~ZombieFrameTask();
};
ZombieFrameTask::~ZombieFrameTask() {}
