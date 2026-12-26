/* 8028f754 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_PLAYER_BLOCKFv */
//CPP
/* Class table 80340628: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/hittable_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_PLAYER_BLOCK : HittableObject {
    virtual ~Ent_PLAYER_BLOCK();
    virtual void vm34();                              /* +88 8028f750 */
    virtual V *GetPosition();                         /* +98 8028f7b0 */
    virtual V *GetAimPoint();                         /* +a0 8028f7b8 */
    virtual f32 GetYaw();                             /* +a8 8028f7c0 */
    virtual f32 GetUseRadius();                       /* +ac 8028f7c8 */
    virtual int GetMaxHealth();                       /* +f8 8028f810 */
    virtual int GetHealth();                          /* +fc 8028f818 */
    virtual int GetTriggerKind();                     /* +12c 8028f7d0 */
    virtual int CanBeHitByMelee();                    /* +130 8028f7e8 */
    virtual int CanBeHitByMissile();                  /* +134 8028f7f0 */
    virtual int CanBeHitByFire();                     /* +138 8028f7f8 */
    virtual void TakeDamage();                        /* +148 8028f7ac */
    virtual u8 TakeHit(void *, u8, u8);               /* +14c 8028f808 */
    virtual int IsPassable();                         /* +150 8028f6dc */
    virtual int IsAttackTarget();                     /* +158 8028f800 */
};
Ent_PLAYER_BLOCK::~Ent_PLAYER_BLOCK() {}
