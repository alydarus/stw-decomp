/* entity_interface_slots.h - the second part of the entity class table, +0x80 .. +0x11c. Included INSIDE a struct EntityInterface, directly
 * after its destructor, by sources that keep a struct of their own (see entity_base.h):
 *     struct EntityInterface : EntityBase { virtual int vm2(); virtual ~EntityInterface();
 *     #include "include/shared/entity_interface_slots.h"
 *         ... members ... };
 * Names, types and addresses: include/include/entity_iface_803145bc.h (gama20000). No include guard on purpose. */
    virtual EntityInterface *GetMapped(int);                                                /* +080 8002e45c */
    virtual EntityInterface *GetMappedAt();                                                 /* +084 8002e458 */
    virtual void vm34();                                                                    /* +088 8002e460 */
    virtual u8 *Load(u8 *);                                                                 /* +08c 8002e464 */
    virtual u8 *Save(u8 *, int *);                                                          /* +090 8002e46c */
    virtual void ResetState();                                                              /* +094 80066a48 */
    virtual V *GetPosition();                                                               /* +098 80012ac0 */
    virtual V *GetPreviousPosition();                                                       /* +09c 8002a54c */
    virtual V *GetAimPoint();                                                               /* +0a0 8002e474 */
    virtual int GetWaitTime();                                                              /* +0a4 8002e4a0 */
    virtual f32 GetYaw();                                                                   /* +0a8 8002e4a8 */
    virtual f32 GetUseRadius();                                                             /* +0ac 8002e4b0 */
    virtual void *GetCharacter();                                                           /* +0b0 80012ac8 */
    virtual struct HittableObject *AsHittable();                                                               /* +0b4 8002e450 */
    virtual u8 IsPlayer();                                                                  /* +0b8 8002e4b8 */
    virtual u8 IsFriendOfPlayer();                                                          /* +0bc 8002e4c0 */
    virtual u8 IsEnemyOfPlayer();                                                           /* +0c0 8002e4c8 */
    virtual u8 IsCamera();                                                                  /* +0c4 8002e4d0 */
    virtual u8 vm50();                                                                      /* +0c8 8002e4d8 */
    virtual u8 IsLastingAct();                                                              /* +0cc 80049cb8 */
    virtual u8 IsLadder();                                                                  /* +0d0 8002e4e0 */
    virtual u8 IsVoiceOver();                                                               /* +0d4 8002e4e8 */
    virtual u8 IsNull();                                                                    /* +0d8 8002e4f0 */
    virtual u8 IsCharacter();                                                               /* +0dc 8002a544 */
    virtual u8 IsCheckpoint();                                                              /* +0e0 8002e4f8 */
    virtual u8 IsMarker();                                                                  /* +0e4 8002e500 */
    virtual EntityInterface *vm58();                                                        /* +0e8 80066640 */
    virtual int GetNextMarkerId();                                                          /* +0ec 8006666c */
    virtual int GetCounterValue();                                                          /* +0f0 8002e508 */
    virtual int GetLadder();                                                                /* +0f4 8002e510 */
    virtual int GetMaxHealth();                                                             /* +0f8 8002e518 */
    virtual int GetHealth();                                                                /* +0fc 8002e520 */
    virtual u8 IsAlive();                                                                   /* +100 8002e528 */
    virtual void Use(EntityInterface *, u8);                                                /* +104 8002e530 */
    virtual u8 CanUse(void *);                                                              /* +108 8002e534 */
    virtual void OnCharacterKilled(int);                                                    /* +10c 8002e53c */
    virtual void OnCharacterRemoved(int);                                                   /* +110 8002e540 */
    virtual void OnAllianceChanging(void *, int, u8);                                       /* +114 8002e544 */
    virtual void OnAllianceChanged(void *, int, u8);                                        /* +118 8002e548 */
    virtual void OnShotLanded(int);                                                         /* +11c 8002e54c */
