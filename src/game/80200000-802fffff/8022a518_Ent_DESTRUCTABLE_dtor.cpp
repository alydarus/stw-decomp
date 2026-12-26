/* Ent_DESTRUCTABLE_dtor @ 8022a518  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022b438 passes +a0 to 80180b20 as the Sound that owns the voice.
   8018109c releases that voice. 8022a518 frees the Sound before calling
   the base destructor 8022a320. */
/* Class table 8033acb8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/hittable_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Sound;
extern "C" void FxHandle_stop(Sound *);
struct Ent_DESTRUCTABLE : HittableObject {
    virtual ~Ent_DESTRUCTABLE();
    char p3c[0xa0 - 0x3c];
    Sound *sound;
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
    virtual int OnCharacterContact();                 /* +154 8022aa94 */
    virtual int IsAttackTarget();                     /* +158 8022b6d8 */
    virtual struct Ent_DESTRUCTABLE *AsDestructable();/* +160 8022b6e0 */
};
Ent_DESTRUCTABLE::~Ent_DESTRUCTABLE() {
    if (sound) {
        FxHandle_stop(sound);
        Memory_Free(sound);
        sound = 0;
    }
}
