/* Ent_CHARACTER_ZONE_dtor @ 80171800  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Slot +0x7c of the class table 8032c334. The class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct ZoneMemberArray { void * *data; int count; void Free(); ~ZoneMemberArray() { Free(); } };    /* 801745a4 */
struct Ent_CHARACTER_ZONE : UpdateListEntity {
    ZoneMemberArray members;                    /* 0x20 */
    virtual ~Ent_CHARACTER_ZONE();
    virtual void Start();                       /* +10 801718dc */
    virtual void Stop();                        /* +14 80171950 */
    virtual void OnMasterEnable();              /* +1c 80171974 */
    virtual void OnMasterDisable();             /* +20 801719e8 */
    virtual void OnEnable(int);                 /* +24 80171a44 */
    virtual void OnDisable(int);                /* +28 80171ab8 */
    virtual void Think();                       /* +120 801745f0 */
};
Ent_CHARACTER_ZONE::~Ent_CHARACTER_ZONE() {}
