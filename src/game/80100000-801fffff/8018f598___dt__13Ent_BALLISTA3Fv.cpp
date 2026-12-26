/* 8018f598 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_BALLISTA3Fv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 8032e4c4: the class declares its destructor first, so the compiler writes the table with this source. */
/* GC 8032e4f4 and 80330218 (both tables +0x30) point to the inherited 801cfc4c, which clears +0x20. */
/* GC 8018f428 installs 8032e4c4 and uses "entity_classes_ballista.cpp" (8032e4a8). 8006901c names type 0x9c ET_BALLISTA3. 8018f598 reinstalls that table and deletes the child at +0x194. */
//CPP
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"

extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
struct Ent_BALLISTA3 : TriggerArea {    /* vtable 0x8032E4C4 */
    virtual ~Ent_BALLISTA3();
    char p20[0x24];
    char p44[0x150];
    EntityInterface *child;
    virtual void Start();                             /* +10 8018f9b0 */
    virtual void Stop();                              /* +14 8018fc90 */
    virtual void Trigger(EntityInterface *);          /* +18 8018fce0 */
    virtual void OnMasterEnable();                    /* +1c 80190034 */
    virtual void OnMasterDisable();                   /* +20 80190068 */
    virtual void OnEnable(int);                       /* +24 80190088 */
    virtual void OnDisable(int);                      /* +28 801900bc */
    virtual void vm34();                              /* +88 8019180c */
    virtual V *GetPosition();                         /* +98 80191918 */
    virtual f32 GetYaw();                             /* +a8 80191920 */
    virtual f32 GetUseRadius();                       /* +ac 80191c48 */
    virtual int GetMaxHealth();                       /* +f8 80191c3c */
    virtual int GetHealth();                          /* +fc 80191c2c */
    virtual void Use(EntityInterface *, u8);          /* +104 80190f2c */
    virtual u8 CanUse(void *);                        /* +108 80190fb8 */
    virtual void Think();                             /* +120 8018fe34 */
    virtual void OnAdded();                           /* +124 80190010 */
    virtual void OnRemoved();                         /* +128 80190014 */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 8018f8c0 */
};
Ent_BALLISTA3::~Ent_BALLISTA3() {
    delete child;
}
