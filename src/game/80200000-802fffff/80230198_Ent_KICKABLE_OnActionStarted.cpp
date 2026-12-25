/* OnActionStarted @ 80230198  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x15c of the class table 8033ba5c (Ent_KICKABLE); called from 802307c4. */
#include "match/ctx.h"
#include "include/shared/entity_chain.h"

struct Part_8033bb88 {
    virtual void OnActionImpact() = 0;
    virtual f32 GetActionReach() = 0;
    virtual void OnActionAborted() = 0;
    virtual void OnActionStarted() = 0;
};
struct Part_8033bba0 { virtual void OnAnimationFinished() = 0; };
struct Ent_KICKABLE : UpdateListEntity, Part_8033bb88, Part_8033bba0 {
    virtual ~Ent_KICKABLE();                    /* 0x8022fad0; the class table comes out there */
    virtual void OnActionImpact();              /* 0x8023019c, stub 0x802307d8 */
    virtual f32 GetActionReach();               /* 0x8023028c, stub 0x802307d0 */
    virtual void OnActionAborted();             /* 0x802307e8, stub 0x802307c8 */
    virtual void OnActionStarted();             /* 0x80230198, stub 0x802307c0 */
    virtual void OnAnimationFinished();         /* 0x80230158, stub 0x802307e0 */
    virtual void Start();                       /* +10 8022fe48 */
    virtual void Stop();                        /* +14 8022fee4 */
    virtual void Trigger(EntityInterface *);    /* +18 8022ff04 */
    virtual void OnMasterEnable();              /* +1c 8022fffc */
    virtual void OnMasterDisable();             /* +20 80230040 */
    virtual void OnEnable(int);                 /* +24 80230074 */
    virtual void OnDisable(int);                /* +28 802300b0 */
    virtual void minus(int);                    /* +34 802300d0 */
    virtual u8 *Load(u8 *);                     /* +8c 80230530 */
    virtual u8 *Save(u8 *, int *);              /* +90 8023066c */
    virtual u8 CanUse(void *);                  /* +108 80230390 */
    virtual void Think();                       /* +120 8022ffdc */
};
void Ent_KICKABLE::OnActionStarted() {}
