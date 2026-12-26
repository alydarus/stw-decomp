/* 8017b608 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14Ent_NEG_PICKUPFv */
/* Class table 8032dce4: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"

struct Vec4 { f32 x, y, z, w; };
struct Shot {    /* 0x4c bytes; moved by 0x8017ba2c */
    Vec4 pos;
    f32 speed[3];
    char p1c[8];
    struct Character *target;
    f32 age, x2c;
    u8 ready : 1, flying : 1, x30c : 1, x30d : 1, x30e : 4;
    int x34;
    int effect;    /* number of its effect, or -1 */
    char p3c[0x10];
};
struct Ent_NEG_PICKUP : UpdateListEntity {    /* vtable 0x8032DCE4 */
    virtual ~Ent_NEG_PICKUP();
    Shot shot[6];
    virtual void Start();                             /* +10 8017b684 */
    virtual void Trigger(EntityInterface *);          /* +18 8017b6bc */
    virtual void OnMasterEnable();                    /* +1c 8017b750 */
    virtual void OnMasterDisable();                   /* +20 8017b78c */
    virtual void OnEnable(int);                       /* +24 8017b840 */
    virtual void OnDisable(int);                      /* +28 8017b87c */
    virtual void ResetState();                        /* +94 8017b8a8 */
    virtual V *GetPosition();                         /* +98 8017d98c */
    virtual void Think();                             /* +120 8017b6f8 */
};
extern Ent_NEG_PICKUP *sda_m6b50;    /* the only one there is */
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
Ent_NEG_PICKUP::~Ent_NEG_PICKUP() {
    sda_m6b50 = 0;
}
