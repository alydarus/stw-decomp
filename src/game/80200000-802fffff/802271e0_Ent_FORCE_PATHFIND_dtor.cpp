/* Ent_FORCE_PATHFIND_dtor @ 802271e0  EXACT GC/2.7 -O4,s - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 80339e48. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Ent_FORCE_PATHFIND : TriggerArea {
    virtual ~Ent_FORCE_PATHFIND();
    virtual void OnMasterEnable();              /* +1c 80227198 */
    virtual void OnMasterDisable();             /* +20 802271b8 */
    virtual void OnEnable(int);                 /* +24 802271bc */
    virtual void OnDisable(int);                /* +28 802271dc */
    virtual void OnCharacterCross(Character *, u8);/* +12c 8022711c */
};
Ent_FORCE_PATHFIND::~Ent_FORCE_PATHFIND() {}
