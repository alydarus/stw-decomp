/* 8022c578 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Ent_FLAMMABLE_AREAFv */
/* Class table 8033b2c4: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* vtable 0x80316cf0; unnamed virtual functions are called by their table offset */
/* vtable 0x8031b858, destructor 0x8009a544 */
/* vtable 0x803301e8 */
extern "C" {
extern int sda13_m6a94;     /* how many paths exist */
void PointerBuffer_dtor(void *);
void Vec4Buffer_dtor(void *);
void Memory_Free(void *);
}
struct Path {
    short count;
    void *point, *line;
    ~Path() {
        Vec4Buffer_dtor(&point);
        PointerBuffer_dtor(&line);
        point = 0;
        line = 0;
        count = 0;
        sda13_m6a94--;
    }
};
static inline void Destroy(Path *p) {
    if (p) {
        p->~Path();
        Memory_Free(p);
    }
}
/* vtable 0x8033b2c4 */
struct Ent_FLAMMABLE_AREA : TriggerArea {
    virtual ~Ent_FLAMMABLE_AREA();
    char p20[0x6c - 0x20];
    Path *path;
    virtual void Start();                             /* +10 8022c9f0 */
    virtual void Stop();                              /* +14 8022cbcc */
    virtual void Trigger(EntityInterface *);          /* +18 8022cca8 */
    virtual void OnMasterEnable();                    /* +1c 8022d004 */
    virtual void OnMasterDisable();                   /* +20 8022d054 */
    virtual void OnEnable(int);                       /* +24 8022d080 */
    virtual void OnDisable(int);                      /* +28 8022d178 */
    virtual u8 CanUse(void *);                        /* +108 8022d1a4 */
    virtual void Think();                             /* +120 8022ce64 */
    virtual void OnProjectile();                      /* +130 8022c658 */
};
Ent_FLAMMABLE_AREA::~Ent_FLAMMABLE_AREA() {
    if (path) {
        Destroy(path);
        path = 0;
    }
}
