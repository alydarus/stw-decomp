/* Ent_OBJECTIVE_dtor @ 8028c148  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033fc90. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Effect { virtual ~Effect(); };
struct Ent_OBJECTIVE : UpdateListEntity {
    char *text;                                 /* 0x20 */
    char p24[0xc];
    u8 state;                                   /* 0x30 */
    u8 x31;
    u8 triggersNeeded;                          /* 0x32 0: the first one is enough */
    u8 triggers;
    u8 x34;
    Effect *effect;                             /* 0x38 */
    virtual ~Ent_OBJECTIVE();
    virtual void Start();                       /* +10 8028c328 */
    virtual void Stop();                        /* +14 8028c374 */
    virtual void Trigger(EntityInterface *);    /* +18 8028c3ac */
    virtual void OnMasterEnable();              /* +1c 8028ca80 */
    virtual void OnMasterDisable();             /* +20 8028caa0 */
    virtual void OnEnable(int);                 /* +24 8028cac0 */
    virtual void OnDisable(int);                /* +28 8028cae0 */
    virtual void reset(int);                    /* +30 8028cb34 */
    virtual void minus(int);                    /* +34 8028cb00 */
    virtual u8 *Load(u8 *);                     /* +8c 8028cd94 */
    virtual u8 *Save(u8 *, int *);              /* +90 8028cdf8 */
    virtual void Think();                       /* +120 8028c45c */
};
Ent_OBJECTIVE::~Ent_OBJECTIVE() {
    if (triggersNeeded) delete text;
    if (effect) {
        delete effect;
        effect = 0;
    }
}
