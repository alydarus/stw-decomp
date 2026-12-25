/* entity_base.h - the first part of the entity class table (+0x08 .. +0x78), the same 29 functions for every entity and order.
 * Names, arguments and addresses: include/include/entity_iface_803145bc.h (gama20000); the functions stand at 8002e550 .. 8002e900.
 * For sources that describe EntityInterface themselves because its destructor or constructor is expanded in them:
 *     struct EntityInterface : EntityBase { virtual int vm2(); virtual ~EntityInterface() { ... } ... };
 * The destructor (+0x7c) is not declared here: it follows as the first new function of EntityInterface, in the same place of the table. */
#ifndef SHARED_ENTITY_BASE_H
#define SHARED_ENTITY_BASE_H

struct V;    /* a position */
struct EntityInterface;
struct EntityBase {
    virtual int vm2() = 0;                       /* +08 EntityInterface: 800666a4 */
    virtual void vm3();                          /* +0c 8002e550 */
    virtual void Start();                        /* +10 8002e554 */
    virtual void Stop();                         /* +14 8002e558 */
    virtual void Trigger(EntityInterface *);     /* +18 8002e55c */
    virtual void OnMasterEnable();               /* +1c 8002e560 */
    virtual void OnMasterDisable();              /* +20 8002e564 */
    virtual void OnEnable(int);                  /* +24 8002e568 */
    virtual void OnDisable(int);                 /* +28 8002e56c */
    virtual void toggle(int);                    /* +2c 8002e570; from here on each passes its event text to Entity_LogEvent */
    virtual void reset(int);                     /* +30 8002e5a0 */
    virtual void minus(int);                     /* +34 8002e5d0 */
    virtual void pf_on(int);                     /* +38 8002e600 */
    virtual void pf_off(int);                    /* +3c 8002e630 */
    virtual void pf_ab(int);                     /* +40 8002e660 */
    virtual void pf_ba(int);                     /* +44 8002e690 */
    virtual void ladder_on(int);                 /* +48 8002e6c0 */
    virtual void ladder_off(int);                /* +4c 8002e6f0 */
    virtual void ladder_up(int);                 /* +50 8002e720 */
    virtual void ladder_down(int);               /* +54 8002e750 */
    virtual void limit_up(int);                  /* +58 8002e780 */
    virtual void limit_down(int);                /* +5c 8002e7b0 */
    virtual void limiter_limit_up(int);          /* +60 8002e7e0 */
    virtual void limiter_limit_down(int);        /* +64 8002e810 */
    virtual void remove(int);                    /* +68 8002e840 */
    virtual void unreachable_on(int);            /* +6c 8002e870 */
    virtual void unreachable_off(int);           /* +70 8002e8a0 */
    virtual void open(int);                      /* +74 8002e8d0 */
    virtual void close(int);                     /* +78 8002e900 */
};

#endif
