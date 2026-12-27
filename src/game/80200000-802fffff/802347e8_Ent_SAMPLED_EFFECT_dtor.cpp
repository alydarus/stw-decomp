/* Ent_SAMPLED_EFFECT_dtor @ 802347e8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) free(ptr) forwarded arg */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" int sda13_m6a94;
extern "C" void PointerBuffer_dtor(void *);
extern "C" void Vec4Buffer_dtor(void *);
struct Part {
    s16 v0;
    char pad2[2];
    int v4, v8;
    ~Part() {
        Vec4Buffer_dtor(&v4);
        PointerBuffer_dtor(&v8);
        v4 = 0;
        v8 = 0;
        v0 = 0;
        sda13_m6a94--;
    }
};
static inline void Destroy(Part *p) {    /* as in 8022c578 */
    if (p) {
        p->~Part();
        Memory_Free(p);
    }
}
struct Ent_SAMPLED_EFFECT : EntityInterface {
    char p14[0x34 - 0x14];
    void *v34;
    Part *part;
    virtual ~Ent_SAMPLED_EFFECT();    /* first: the compiler writes the class table with this source */
    virtual void Start();                             /* +10 80234b04 */
    virtual void Stop();                              /* +14 80234b9c */
    virtual void Trigger(EntityInterface *);          /* +18 80234bf4 */
    virtual void OnMasterEnable();                    /* +1c 80234c78 */
    virtual void OnMasterDisable();                   /* +20 80234d10 */
    virtual void OnEnable(int);                       /* +24 80234d68 */
    virtual void OnDisable(int);                      /* +28 80234e00 */
    virtual void reset(int);                          /* +30 80234e5c */
    virtual void remove(int);                         /* +68 80234eb4 */
    virtual void Think();                             /* +120 80234c44 */
};
Ent_SAMPLED_EFFECT::~Ent_SAMPLED_EFFECT()
{
    if (part) Destroy(part);
    if (v34 != 0) Memory_Free(v34);
}
