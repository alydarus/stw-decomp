/* ent_chest.h - Ent_CHEST (class table 0x8033A7A4) with every function it replaces, in the order of the table (see entity_chain.h).
 * The table comes out in the source that defines the first one, vm34 (802295e8), together with the five this-adjusting stubs. */
#ifndef SHARED_ENT_CHEST_H
#define SHARED_ENT_CHEST_H
#include "include/shared/entity_chain.h"

/* The slots +12c .. +160 belong to HittableObject or to a class between it and Ent_CHEST (the tables of the two interfaces follow them).
   80228be8 and 80228cac install no table for it, so the four that Ent_CHEST does not replace are known only from the table 0x8033A7A4.
   Arguments are not declared: most of these bodies read none. */
struct HittableObject : UpdateListEntity {
    virtual ~HittableObject();
    virtual struct HittableObject *AsHittable();                   /* 0x8022a060 */
    virtual int GetHealth();                    /* 0x80072e3c */
    virtual int GetTriggerKind();           /* +12c */
    virtual int CanBeHitByMelee();          /* +130 */
    virtual int CanBeHitByMissile();        /* +134 */
    virtual int CanBeHitByFire();           /* +138 */
    virtual void StartAimPulse();           /* +13c 0x8022a058 */
    virtual void StopAimPulse();            /* +140 0x8022a05c */
    virtual f32 GetNearestHitPoint();       /* +144 */
    virtual void TakeDamage();              /* +148 */
    virtual u8 TakeHit(void *, u8, u8);          /* +14c */
    virtual int IsPassable();               /* +150 */
    virtual int OnCharacterContact();       /* +154 0x8005eee8 */
    virtual int IsAttackTarget();           /* +158 */
    virtual struct Ent_INANIMATE_OBJECT *AsInanimateObject();        /* +15c 0x8003b12c */
    virtual struct Ent_DESTRUCTABLE *AsDestructable();           /* +160 0x80059018 */
    char p20[0x3c - 0x20];
};
/* the interfaces at +0x3c and +0x40, as in 802295e8; their own tables 8033a94c and 8033a940 are all 0 (pure) */
struct Part_8033a908 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033a920 { virtual void OnAnimationFinished() = 0; };
struct ChestPart;
struct Ent_CHEST : HittableObject, Part_8033a908, Part_8033a920 {
    char pad[0xb4];
    ChestPart *mf8;
    char pad2[8];
    void *m104;
    virtual void vm34();                        /* 0x802295e8 */
    virtual ~Ent_CHEST();
    virtual void Start();                       /* 0x802295ec */
    virtual void Stop();                        /* 0x8022969c */
    virtual void Trigger(EntityInterface *);    /* 0x802296dc */
    virtual void OnMasterEnable();              /* 0x80229a0c */
    virtual void OnMasterDisable();             /* 0x80229a2c */
    virtual void reset(int);                    /* 0x80229a60 */
    virtual u8 *Load(u8 *);                     /* 0x80229af4 */
    virtual u8 *Save(u8 *, int *);              /* 0x80229b2c */
    virtual V *GetPosition();                   /* 0x8022a030 */
    virtual V *GetAimPoint();                   /* 0x8022a040 */
    virtual f32 GetYaw();                       /* 0x8022a028 */
    virtual f32 GetUseRadius();                 /* 0x8022a038 */
    virtual void Use(EntityInterface *, u8);    /* 0x80229a8c */
    virtual u8 CanUse(void *);                  /* 0x80229ab8 */
    virtual void Think();                       /* 0x80229800 */
    virtual void OnAdded();                     /* 0x80229938 */
    virtual void OnRemoved();                   /* 0x802299c8 */
    virtual int GetTriggerKind();               /* 0x8022a018 */
    virtual int CanBeHitByMelee();              /* 0x802293b0 */
    virtual int CanBeHitByMissile();            /* 0x802293fc */
    virtual int CanBeHitByFire();               /* 0x80229404 */
    virtual f32 GetNearestHitPoint();           /* 0x8022940c */
    virtual void TakeDamage();                  /* 0x8022947c */
    virtual u8 TakeHit(void *, u8, u8);              /* 0x802294cc */
    virtual int IsPassable();                   /* 0x8022955c */
    virtual int IsAttackTarget();               /* 0x8022a020 */
    /* reached through the this-adjusting stubs 8022a008, 8022a000, 80229ff8, 80229ff0 and 8022a010 */
    virtual f32 GetActionReach();               /* 0x8022a050 */
    virtual void OnActionImpact();              /* 0x80229570 */
    virtual void OnActionAborted();             /* 0x8022a04c */
    virtual void OnActionStarted();             /* 0x8022a048 */
    virtual void OnAnimationFinished();         /* 0x80229214 */
};

#endif
