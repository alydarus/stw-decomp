/* pickup_class.h - Pickup (class table 0x8032e05c) with every function it replaces, for C++ sources that define functions of the class. The destructor is
 * declared first, so the table comes out in the source that defines it (8017d9fc). For all other sources: match/pickup.h. */
#ifndef SHARED_PICKUP_CLASS_H
#define SHARED_PICKUP_CLASS_H
#include "include/shared/types.h"
#include "include/shared/entity_chain.h"

/* class tables 0x80316cc4 and 0x80316cd0, as in 800640a4 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {
    virtual ~StaticModelInstance() {}
};
struct Pickup : EntityInterface {
    virtual ~Pickup();
    u8 parts;                                         /* 0x14 one bit for each of the three parts */
    char p15[3];
    int value;
    V4 pos;                                           /* 0x1c */
    char p2c[0x5c - 0x2c];
    StaticModelInstance model;
    virtual void vm3();                               /* +c 80178940 */
    virtual void Start();                             /* +10 801788d0 */
    virtual void Stop();                              /* +14 801788fc */
    virtual void Trigger(EntityInterface *);          /* +18 8017896c */
    virtual void OnMasterDisable();                   /* +20 80179020 */
    virtual void OnDisable(int);                      /* +28 80179040 */
    virtual u8 *Load(u8 *);                           /* +8c 8017a068 */
    virtual u8 *Save(u8 *, int *);                    /* +90 8017a0a8 */
    virtual void ResetState();                        /* +94 801787a8 */
    virtual V *GetPosition();                         /* +98 8017d97c */
    virtual void Think();                             /* +120 80178f40 */
};

#endif
