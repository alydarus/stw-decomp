/* ent_destructable_class.h - Ent_DESTRUCTABLE (class table 0x8033acb8) with every function it replaces, for C++ sources that define functions of the class.
 * The names of the members are those of match/ent_destructable.h, which describes the entity for all other sources. The destructor is declared first, so
 * the table comes out in the source that defines it (8022a518). */
#ifndef SHARED_ENT_DESTRUCTABLE_CLASS_H
#define SHARED_ENT_DESTRUCTABLE_CLASS_H
#include "include/shared/hittable_chain.h"

struct Character;
struct Sound;
struct Ent_DESTRUCTABLE : HittableObject {
    virtual ~Ent_DESTRUCTABLE();
    virtual void Start();                             /* +10 8022afa8 */
    virtual void Stop();                              /* +14 8022b070 */
    virtual void Trigger(EntityInterface *);          /* +18 8022b0bc */
    virtual void OnMasterEnable();                    /* +1c 8022b568 */
    virtual void OnMasterDisable();                   /* +20 8022b5b0 */
    virtual void reset(int);                          /* +30 8022b5d0 */
    virtual void remove(int);                         /* +68 8022b5fc */
    virtual void vm34();                              /* +88 8022aa38 */
    virtual u8 *Load(u8 *);                           /* +8c 8022a93c */
    virtual u8 *Save(u8 *, int *);                    /* +90 8022a9e4 */
    virtual V *GetPosition();                         /* +98 80059010 */
    virtual V *GetAimPoint();                         /* +a0 8022b6b0 */
    virtual f32 GetYaw();                             /* +a8 8022b6b8 */
    virtual f32 GetUseRadius();                       /* +ac 8022b6c0 */
    virtual struct HittableObject *AsHittable();      /* +b4 8022b6e4 */
    virtual int GetCounterValue();                    /* +f0 8022b6e8 */
    virtual int GetMaxHealth();                       /* +f8 8022aa24 */
    virtual int GetHealth();                          /* +fc 8022b6a8 */
    virtual void Use(EntityInterface *, u8);          /* +104 8022b6f0 */
    virtual u8 CanUse(void *);                        /* +108 8022af50 */
    virtual void Think();                             /* +120 8022b198 */
    virtual void OnAdded();                           /* +124 8022b438 */
    virtual void OnRemoved();                         /* +128 8022b500 */
    virtual int GetTriggerKind();                     /* +12c 8022b6d0 */
    virtual int CanBeHitByMelee();                    /* +130 8022a594 */
    virtual int CanBeHitByMissile();                  /* +134 8022a5f0 */
    virtual int CanBeHitByFire();                     /* +138 8022a64c */
    virtual void StartAimPulse();                     /* +13c 8022aee4 */
    virtual void StopAimPulse();                      /* +140 8022af08 */
    virtual void TakeDamage();                        /* +148 8022ab4c */
    virtual u8 TakeHit(void *, u8, u8);               /* +14c 8022abb8 */
    virtual int IsPassable();                         /* +150 8022aa3c */
    virtual int OnCharacterContact(const Character *, f32);/* +154 8022aa94 */
    virtual int IsAttackTarget();                     /* +158 8022b6d8 */
    virtual struct Ent_DESTRUCTABLE *AsDestructable();/* +160 8022b6e0 */
    char p3c[0x6c - 0x3c];
    int break_target;                                 /* 0x6c triggered when it breaks */
    char p70[0x90 - 0x70];
    f32 time, break_delay;                            /* 0x90 since the last blow */
    u8 explodes, broken;
    char p9a[2];
    struct Character *breaker;                        /* 0x9c who struck it */
    struct Sound *sound;                              /* 0xa0 of the kinds that explode */
    void Destroy(Character *by);                      /* 8022ae44 */
    u32 &health() { return *(u32 *)&p20[0x34 - 0x20]; }    /* 0x34 */
};

#endif
