/* Ent_CHARACTER_dtor @ 80171dcc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Class table 8032c0f4: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct OrderArray;
extern "C" void CharacterOrderArray_Free(OrderArray *);
struct OrderArray {
    int x0;
    ~OrderArray() { CharacterOrderArray_Free(this); }
};
struct Ent_CHARACTER : EntityInterface {
    virtual ~Ent_CHARACTER();
    char p14[0x88 - 0x14];
    OrderArray orders;
    virtual void Trigger(EntityInterface *);          /* +18 80171f40 */
    virtual void remove(int);                         /* +68 80171f78 */
    virtual void unreachable_on(int);                 /* +6c 80171fa8 */
    virtual void unreachable_off(int);                /* +70 80171fd8 */
    virtual V *GetPosition();                         /* +98 80172008 */
    virtual V *GetPreviousPosition();                 /* +9c 8017204c */
    virtual f32 GetYaw();                             /* +a8 8017207c */
    virtual void *GetCharacter();                     /* +b0 801720dc */
    virtual u8 IsCharacter();                         /* +dc 801745e8 */
    virtual int GetMaxHealth();                       /* +f8 801720cc */
    virtual int GetHealth();                          /* +fc 801720c0 */
    virtual u8 IsAlive();                             /* +100 801720e4 */
};
Ent_CHARACTER::~Ent_CHARACTER() {}
