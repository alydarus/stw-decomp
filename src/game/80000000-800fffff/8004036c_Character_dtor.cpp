/* 8004036c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9CharacterFv */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Character;
struct Vec { int *p; int n; };
struct AnimPlayer { char p0[0xa8]; ~AnimPlayer(); };
struct Highlights { char p0[0x60]; ~Highlights(); };
struct Combo { char p0[0x1f0]; ~Combo(); };
extern "C" void Character_DeleteOrders(Character *);
extern "C" void ReleaseOrderQueue__9CharacterFv(Character *);
extern "C" void OrderArray_Clear(Vec *);
extern "C" void PtrArray_Clear_character(Vec *);
extern "C" void Free__10FloatArrayFv(Vec *);
extern "C" void PtrArray_Free_character_b(Vec *);
/* four kinds of owned array, each with its own release function */
struct VecA : Vec { ~VecA() { OrderArray_Clear(this); } };
struct VecB : Vec { ~VecB() { PtrArray_Clear_character(this); } };
struct VecC : Vec { ~VecC() { PtrArray_Free_character_b(this); } };
struct VecD : Vec { ~VecD() { Free__10FloatArrayFv(this); } };
struct Targets { int x0; VecB x4; };
struct TargetSet : Targets { char pc[0xd8]; ~TargetSet() {} };
struct Score { char p0[0x38]; Combo x38; };
struct Progress { char p0[0xd0]; Score xd0; };
/* vtable 0x803164dc; constructor 8003fa74, size 0xea0 */
struct Character : EntityInterface {
    char p14[0xa8];
    Progress *progress;
    void *power;
    char pc4[0x1c];
    AnimPlayer anim;
    char p188[0x2c8];
    TargetSet path;
    VecA queue;
    char p53c[0x34];
    VecC nearby;
    VecD nearby_dist2;
    char p580[8];
    VecC enemies;
    VecD enemy_dist2;
    char p598[0x8a8];
    Highlights highlights;
    virtual ~Character();    /* first: the compiler writes the class table with this source */
    virtual void Start();                             /* +10 80049d14 */
    virtual void Stop();                              /* +14 80049d18 */
    virtual void Trigger(EntityInterface *);          /* +18 80043c64 */
    virtual void OnMasterEnable();                    /* +1c 80049d20 */
    virtual void OnMasterDisable();                   /* +20 80049d24 */
    virtual void ResetState();                        /* +94 800456ac */
    virtual V *GetPosition();                         /* +98 8003b11c */
    virtual V *GetPreviousPosition();                 /* +9c 80049d30 */
    virtual f32 GetYaw();                             /* +a8 80049d38 */
    virtual void *GetCharacter();                     /* +b0 80049d40 */
    virtual u8 IsPlayer();                            /* +b8 8001bd58 */
    virtual u8 IsFriendOfPlayer();                    /* +bc 80040bb0 */
    virtual u8 IsEnemyOfPlayer();                     /* +c0 8003b0f0 */
    virtual u8 IsCharacter();                         /* +dc 80049d28 */
    virtual int GetMaxHealth();                       /* +f8 8004059c */
    virtual int GetHealth();                          /* +fc 800405a8 */
    virtual u8 IsAlive();                             /* +100 80049d44 */
    virtual void vm72();                              /* +120 80049d1c */
};
Character::~Character() {
    ReleaseOrderQueue__9CharacterFv(this);
    Character_DeleteOrders(this);
    if (progress) delete progress;
    if (power) power = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress) && AT(Character, power, Shared_Character, power) && AT(Character, anim, Shared_Character, anim) &&
    AT(Character, path, Shared_Character, path) && AT(Character, queue, Shared_Character, queue) && AT(Character, nearby, Shared_Character, nearby) &&
    AT(Character, nearby_dist2, Shared_Character, nearby_dist2) && AT(Character, enemies, Shared_Character, enemies) && AT(Character, enemy_dist2, Shared_Character, enemy_dist2) &&
    AT(Character, highlights, Shared_Character, highlights));
