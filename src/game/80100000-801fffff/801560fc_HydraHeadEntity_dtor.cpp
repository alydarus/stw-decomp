/* HydraHeadEntity_dtor @ 801560fc  EXACT GC/2.7 -O4,s (dtor-fam) - worker B */
/* Class table 80323a9c: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/order_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_ACT_HYDRA_HEAD : CharacterOrder { virtual ~Ent_ACT_HYDRA_HEAD() {} };
struct HydraHeadEntity : Ent_ACT_HYDRA_HEAD {
    virtual ~HydraHeadEntity();
    virtual void ResetState();                        /* +94 8014c780 */
    virtual void Think();                             /* +120 8014cdb8 */
    virtual void OnEnter(EntityInterface *);          /* +124 8014e7d4 */
    virtual void OnLeave(EntityInterface *, CharacterOrder *);/* +128 8014c848 */
    virtual void OnDamage(EntityInterface *, int, int, EntityInterface *);/* +138 8014df00 */
    virtual void UpdateDetector(EntityInterface *, u8);/* +13c 80156194 */
    virtual void OnDetectorAttached(EntityInterface *, u8);/* +140 8014e0f4 */
    virtual void OnDetectorAimedAt();                 /* +144 80156198 */
};
HydraHeadEntity::~HydraHeadEntity() {}
