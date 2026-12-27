/* hittable_chain.h - HittableObject, the base of the objects that can be hit (chests, inanimate and destructable objects, blocks for the player),
 * with its class table 0x8033AA88. Like entity_chain.h: a class has to declare every function it replaces. */
#ifndef SHARED_HITTABLE_CHAIN_H
#define SHARED_HITTABLE_CHAIN_H
#include "include/shared/entity_chain.h"

struct HitEffect;
struct HittableObject : UpdateListEntity {
    virtual ~HittableObject();              /* 0x8022a320 */
    virtual V *GetPosition();                /* +98 0x80059020 */
    virtual struct HittableObject *AsHittable();    /* +b4 0x8022a060 */
    virtual int GetHealth();                /* +fc 0x80072e3c */
    virtual void Think();                   /* +120 0x8022a514 */
    virtual int GetTriggerKind() = 0;       /* +12c; from here on new slots */
    virtual int CanBeHitByMelee() = 0;      /* +130 */
    virtual int CanBeHitByMissile() = 0;    /* +134 */
    virtual int CanBeHitByFire() = 0;       /* +138 */
    virtual void StartAimPulse();           /* +13c 0x8022a058 */
    virtual void StopAimPulse();            /* +140 0x8022a05c */
    virtual f32 GetNearestHitPoint();       /* +144 0x8022a440; what it is given is not declared */
    virtual void TakeDamage();              /* +148 0x8006fdb0 */
    virtual u8 TakeHit(void *, u8, u8) = 0; /* +14c */
    virtual int IsPassable() = 0;           /* +150 */
    virtual int OnCharacterContact(const struct Character *, f32);       /* +154 0x8005eee8 */
    virtual int IsAttackTarget() = 0;       /* +158 */
    virtual struct Ent_INANIMATE_OBJECT *AsInanimateObject();    /* +15c 0x8003b12c */
    virtual struct Ent_DESTRUCTABLE *AsDestructable();           /* +160 0x80059018 */
    char p20[0x38 - 0x20];
    HitEffect *effect;
};

#endif
