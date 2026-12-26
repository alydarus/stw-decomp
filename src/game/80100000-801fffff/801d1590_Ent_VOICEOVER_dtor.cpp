/* 801d1590 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__13Ent_VOICEOVERFv */
/* Class table 803307f8: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Object {
    virtual ~Object();
};
/* vtable 0x803307F8: a voice-over in the level; names are guesses from use */
struct Ent_VOICEOVER : UpdateListEntity {
    virtual ~Ent_VOICEOVER();
    char p20[0x10];
    u8 x30;
    char p31[0x17];
    Object *x48;
    EntityInterface *speaker;
    virtual void Stop();                              /* +14 801d1744 */
    virtual void Trigger(EntityInterface *);          /* +18 801d1790 */
    virtual void OnMasterEnable();                    /* +1c 801d1af4 */
    virtual void OnMasterDisable();                   /* +20 801d1b14 */
    virtual void OnEnable(int);                       /* +24 801d1b34 */
    virtual void OnDisable(int);                      /* +28 801d1b54 */
    virtual void ResetState();                        /* +94 801d1b74 */
    virtual u8 IsVoiceOver();                         /* +d4 801d31a0 */
    virtual void Think();                             /* +120 801d1834 */
};
extern Ent_VOICEOVER *sda_m6888;    /* the one that speaks */
Ent_VOICEOVER::~Ent_VOICEOVER() {
    if (x48) {
        delete x48;
        x48 = 0;
    }
    sda_m6888 = 0;
}
