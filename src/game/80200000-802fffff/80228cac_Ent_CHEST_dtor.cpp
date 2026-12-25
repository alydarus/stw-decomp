/* Ent_CHEST_dtor @ 80228cac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface();
#include "include/shared/entity_interface_slots.h"
    u16 x4, x6;
    void *x8;
    EntityInterface *parent;
    u16 x10;
    u8 x12;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual void Think();                   /* +120 */
    virtual void OnAdded();                 /* +124 */
    virtual void OnRemoved();               /* +128 */
    UpdateListEntity *prev, *next;
    u8 active;
};
/* The slots +12c .. +160 belong to HittableObject or to a class between it and Ent_CHEST (the tables of the two interfaces follow them).
   80228be8 and 80228cac install no table for it, so the four that Ent_CHEST does not replace are known only from the table 0x8033A7A4.
   Arguments are not declared: most of these bodies read none. */
struct HittableObject : UpdateListEntity {
    virtual ~HittableObject();
    virtual int GetTriggerKind();           /* +12c */
    virtual int CanBeHitByMelee();          /* +130 */
    virtual int CanBeHitByMissile();        /* +134 */
    virtual int CanBeHitByFire();           /* +138 */
    virtual void StartAimPulse();           /* +13c 0x8022a058 */
    virtual void StopAimPulse();            /* +140 0x8022a05c */
    virtual f32 GetNearestHitPoint();       /* +144 */
    virtual void TakeDamage();              /* +148 */
    virtual u8 TakeHit();                   /* +14c */
    virtual int IsPassable();               /* +150 */
    virtual int OnCharacterContact();       /* +154 0x8005eee8 */
    virtual int IsAttackTarget();           /* +158 */
    virtual int AsInanimateObject();        /* +15c 0x8003b12c */
    virtual int AsDestructable();           /* +160 0x80059018 */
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
struct Obj { virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8(); virtual void o9(); virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17(); virtual void o18(); virtual void o19(); virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27(); virtual void o28(); virtual ~Obj() {} };
struct Ent_CHEST : HittableObject, Part_8033a908, Part_8033a920 {
    char pad[0xb4];
    Obj *mf8;
    char pad2[8];
    void *m104;
    virtual ~Ent_CHEST();
    virtual void Start();                       /* 0x802295ec */
    virtual void Stop();                        /* 0x8022969c */
    virtual void Trigger(EntityInterface *);    /* 0x802296dc */
    virtual void OnMasterEnable();              /* 0x80229a0c */
    virtual void OnMasterDisable();             /* 0x80229a2c */
    virtual void reset(int);                    /* 0x80229a60 */
    virtual void vm34();                        /* 0x802295e8 */
    virtual u8 *Load(u8 *);                     /* 0x80229af4 */
    virtual u8 *Save(u8 *, int *);              /* 0x80229b2c */
    virtual V *GetPosition();                   /* 0x8022a030 */
    virtual V *GetAimPoint();                   /* 0x8022a040 */
    virtual f32 GetYaw();                       /* 0x8022a028 */
    virtual f32 GetUseRadius();                 /* 0x8022a038 */
    virtual int AsHittable();                   /* 0x8022a060 */
    virtual int GetHealth();                    /* 0x80072e3c */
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
    virtual u8 TakeHit();                       /* 0x802294cc */
    virtual int IsPassable();                   /* 0x8022955c */
    virtual int IsAttackTarget();               /* 0x8022a020 */
    /* reached through the this-adjusting stubs 8022a008, 8022a000, 80229ff8, 80229ff0 and 8022a010 */
    virtual void OnActionImpact();              /* 0x80229570 */
    virtual f32 GetActionReach();               /* 0x8022a050 */
    virtual void OnActionAborted();             /* 0x8022a04c */
    virtual void OnActionStarted();             /* 0x8022a048 */
    virtual void OnAnimationFinished();         /* 0x80229214 */
};
Ent_CHEST::~Ent_CHEST() {
    if (mf8) { delete mf8; mf8 = 0; }
    if (m104) { Memory_Free(m104); m104 = 0; }
}
