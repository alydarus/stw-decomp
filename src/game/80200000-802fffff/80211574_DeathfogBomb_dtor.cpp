/* DeathfogBomb_dtor @ 80211574  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x80339744: stores its own vtable, runs the
 * inlined base destructors (0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
/* Class table 80339744: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct DeathfogBomb : EntityInterface {
    virtual ~DeathfogBomb();
    virtual void Start();                             /* +10 80211624 */
    virtual void Stop();                              /* +14 80211628 */
    virtual void Trigger(EntityInterface *);          /* +18 8021162c */
    virtual void OnMasterEnable();                    /* +1c 80211634 */
    virtual void OnMasterDisable();                   /* +20 80211638 */
    virtual void OnEnable(int);                       /* +24 8021163c */
    virtual void OnDisable(int);                      /* +28 80211640 */
    virtual V *GetPosition();                         /* +98 802115dc */
    virtual u8 IsFriendOfPlayer();                    /* +bc 802115ec */
    virtual u8 IsEnemyOfPlayer();                     /* +c0 802115e4 */
    virtual void Think();                             /* +120 80211630 */
};
DeathfogBomb::~DeathfogBomb() {}
