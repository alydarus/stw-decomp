/* Ent_TORCH_dtor @ 802350e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8033cb74. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct Vec4Array { void *data; int count; void Free(); ~Vec4Array() { Free(); } };    /* 801fceb0 */
struct LinkArray { void *data; int count; void Free(); ~LinkArray() { Free(); } };    /* 802357dc */
struct EffectArray { int *data; int count; void Free(); ~EffectArray() { Free(); } };    /* 8005dd68 */
struct SoundArray { u16 *data; int count; void Free(); ~SoundArray() { Free(); } };    /* 8006fd20 */
struct Ent_TORCH : UpdateListEntity {
    char p20[4];
    Vec4Array points;                           /* 0x24 */
    LinkArray links;
    EffectArray effects;
    SoundArray sounds;
    virtual ~Ent_TORCH();
    virtual void Start();                       /* +10 8023536c */
    virtual void Stop();                        /* +14 802353b4 */
    virtual void Trigger(EntityInterface *);    /* +18 802353d4 */
    virtual void OnMasterEnable();              /* +1c 80235654 */
    virtual void OnMasterDisable();             /* +20 80235690 */
    virtual void OnEnable(int);                 /* +24 802356b0 */
    virtual void OnDisable(int);                /* +28 802356ec */
    virtual void reset(int);                    /* +30 8023570c */
    virtual void remove(int);                   /* +68 80235744 */
    virtual void Think();                       /* +120 80235424 */
    virtual void OnAdded();                     /* +124 8023548c */
    virtual void OnRemoved();                   /* +128 80235580 */
};
Ent_TORCH::~Ent_TORCH() {}
