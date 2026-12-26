/* __dt__21Ent_INFOTEXT_LABELLEDFv @ 801d0fe0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Entity_80330924Fv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 132 to 8026e854, which builds this class (vtable 80330924);
   the Xbox build names type 132 ET_INFOTEXT_LABELLED.
   Destructor: slot +0x7c of that vtable. */
/* Class table 80330924: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Ent_INFOTEXT_LABELLED : UpdateListEntity {    /* vtable 0x80330924 */
    virtual ~Ent_INFOTEXT_LABELLED();
    char p20[0x10];
    Object *x30;
    virtual void Start();                             /* +10 801d1168 */
    virtual void Trigger(EntityInterface *);          /* +18 801d1188 */
    virtual void OnMasterEnable();                    /* +1c 801d128c */
    virtual void OnMasterDisable();                   /* +20 801d12ac */
    virtual void OnEnable(int);                       /* +24 801d12cc */
    virtual void OnDisable(int);                      /* +28 801d12ec */
    virtual void ResetState();                        /* +94 801d130c */
    virtual void Think();                             /* +120 801d11d8 */
};
Ent_INFOTEXT_LABELLED::~Ent_INFOTEXT_LABELLED() {
    if (x30) {
        delete x30;
        x30 = 0;
    }
}
