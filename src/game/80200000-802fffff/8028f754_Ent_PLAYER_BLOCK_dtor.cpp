/* 8028f754 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_PLAYER_BLOCKFv */
/* Class table 80340628: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct HittableObject : EntityInterface {    /* vtable 0x8033AA88 */
    virtual ~HittableObject();    /* 0x8022a320 */
};
struct Ent_PLAYER_BLOCK : HittableObject {    /* vtable 0x80340628, entity type 211 */
    virtual ~Ent_PLAYER_BLOCK();
    virtual void vm34();                              /* +88 8028f750 */
    virtual V *GetPosition();                         /* +98 8028f7b0 */
    virtual V *GetAimPoint();                         /* +a0 8028f7b8 */
    virtual f32 GetYaw();                             /* +a8 8028f7c0 */
    virtual f32 GetUseRadius();                       /* +ac 8028f7c8 */
    virtual struct HittableObject *AsHittable();      /* +b4 8022a060 */
    virtual int GetMaxHealth();                       /* +f8 8028f810 */
    virtual int GetHealth();                          /* +fc 8028f818 */
    virtual void v120();                              /* +120 8022a514 */
    virtual void v124();                              /* +124 80066a40 */
    virtual void v128();                              /* +128 80066a44 */
    virtual int GetTriggerKind();                     /* +12c 8028f7d0 */
    virtual int CanBeHitByMelee();                    /* +130 8028f7e8 */
    virtual int CanBeHitByMissile();                  /* +134 8028f7f0 */
    virtual int CanBeHitByFire();                     /* +138 8028f7f8 */
    virtual void v13c();                              /* +13c 8022a058 */
    virtual void v140();                              /* +140 8022a05c */
    virtual float v144(void *, void *);               /* +144 8022a440 */
    virtual void TakeDamage();                        /* +148 8028f7ac */
    virtual int TakeHit();                            /* +14c 8028f808 */
    virtual bool IsPassable(void *);                  /* +150 8028f6dc */
    virtual int v154();                               /* +154 8005eee8 */
    virtual int IsAttackTarget();                     /* +158 8028f800 */
    virtual void *v15c();                             /* +15c 8003b12c */
    virtual void *v160();                             /* +160 80059018 */
};
Ent_PLAYER_BLOCK::~Ent_PLAYER_BLOCK() {}
