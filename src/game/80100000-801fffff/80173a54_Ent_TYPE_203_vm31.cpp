/* 80173a54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_BOSS_MONITORFv */
//CPP
#include "match/ctx.h"
#include "include/shared/entity_base.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

typedef unsigned char u8;
typedef unsigned short u16;
struct Vec4;
/* one effect of a named sound; the effects of a sound are chained and the first one speaks for all (see 0x8018383c) */
struct Effect {    /* vtable 0x803250D4 */
    virtual ~Effect();
    virtual void vc();
    virtual void v10();
    virtual void Start(const Vec4 &pos, void *owner);
    virtual void Update(const Vec4 &pos);
    virtual void Stop();
    virtual u8 v20();
    virtual u8 IsPlaying();
    Effect *next;
};
struct EntityInterface : EntityBase {    /* vtable 0x80316CF0 */
    virtual int vm2();    /* +08 800666a4 */
    virtual ~EntityInterface() {
        x8 = 0;
        xc = 0;
    }
    u16 id, x6;
    void *x8, *xc;
    u16 activatorId;
    u8 x12;
};
struct UpdateListEntity : EntityInterface {    /* vtable 0x8031B858 */
    virtual ~UpdateListEntity() {}
    UpdateListEntity *prev, *next;
    u8 active;
};
/* singly linked list that owns its nodes */
template <class N> struct List {
    N *head;
    N *next;
    ~List() { Clear(); }
    void Clear() {
        while (head) {
            next = head->next;
            delete head;
            head = next;
        }
        head = 0;
        next = 0;
    }
};
struct EffectChain {
    Effect *first;
    ~EffectChain() {
        if (first) {
            delete first;
            first = 0;
        }
    }
};
struct AnimSound {    /* the sound of one animation, made by 0x80173bb8 */
    EffectChain effects;
    int animation;
    AnimSound *prev, *next;
};
struct Actor;
struct Ent_BOSS_MONITOR : UpdateListEntity {    /* vtable 0x8032BB00, constructor 0x80173980 */
    Actor *actor;
    u8 x24;
    int actorId;
    Effect *playing;
    List<AnimSound> sounds;
    virtual void Start();    /* 0x80173dcc */
    virtual void Stop();    /* 0x80173dd0 */
    virtual void Trigger(EntityInterface *who);    /* 0x80173e24 */
    virtual void OnMasterEnable();    /* 0x80174078 */
    virtual void OnMasterDisable();    /* 0x80174098 */
    virtual void OnEnable(int);    /* 0x801740b8 */
    virtual void OnDisable(int);    /* 0x801740d8 */
    virtual void minus(int);    /* 0x80173e64 */
    virtual ~Ent_BOSS_MONITOR();
};
Ent_BOSS_MONITOR::~Ent_BOSS_MONITOR() { sounds.Clear(); }
