/* Ent_INANIMATE_OBJECT_dtor @ 8022e834  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
/* Class table 8033b8d8: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/hittable_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct IndexArray { int x, y; void Free(); ~IndexArray() { Free(); } };
struct Obj { virtual ~Obj() {} };
struct Ent_INANIMATE_OBJECT : HittableObject {
    virtual ~Ent_INANIMATE_OBJECT();
    char p3c[0x50 - 0x3c];
    IndexArray m50;
    IndexArray m58;
    char p60[0x188 - 0x60];
    Obj *m188;
    Ent_INANIMATE_OBJECT *next;
    virtual void Start();                             /* +10 8022f794 */
    virtual void Trigger(EntityInterface *);          /* +18 8022f99c */
    virtual void vm34();                              /* +88 8022f858 */
    virtual u8 *Load(u8 *);                           /* +8c 8022e5e4 */
    virtual u8 *Save(u8 *, int *);                    /* +90 8022e668 */
    virtual V *GetPosition();                         /* +98 8003b124 */
    virtual int GetMaxHealth();                       /* +f8 8022e974 */
    virtual int GetTriggerKind();                     /* +12c 8022f994 */
    virtual int CanBeHitByMelee();                    /* +130 8022e914 */
    virtual int CanBeHitByMissile();                  /* +134 8022e934 */
    virtual int CanBeHitByFire();                     /* +138 8022e954 */
    virtual f32 GetNearestHitPoint();                 /* +144 8022f6ac */
    virtual void TakeDamage();                        /* +148 8022f29c */
    virtual u8 TakeHit(void *, u8, u8);               /* +14c 8022f43c */
    virtual int IsPassable();                         /* +150 8022f6a4 */
    virtual int IsAttackTarget();                     /* +158 8022fa18 */
    virtual struct Ent_INANIMATE_OBJECT *AsInanimateObject();/* +15c 8022fa2c */
};
Ent_INANIMATE_OBJECT::~Ent_INANIMATE_OBJECT() {
    extern Ent_INANIMATE_OBJECT *sda13_head;
    if (m188) { delete m188; m188 = 0; }
    if (sda13_head == this) sda13_head = next;
    else {
        Ent_INANIMATE_OBJECT *p = sda13_head;
        while (p->next != this) p = p->next;
        p->next = next;
    }
}
