/* 80173a54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_BOSS_MONITORFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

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
struct EntityInterface {    /* vtable 0x80316CF0; unnamed virtual functions are called by their table offset */
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(EntityInterface *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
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
    virtual void f10();    /* 0x80173dcc */
    virtual void f14();    /* 0x80173dd0 */
    virtual void Trigger(EntityInterface *who);    /* 0x80173e24 */
    virtual void f1C();    /* 0x80174078 */
    virtual void f20();    /* 0x80174098 */
    virtual void OnEnable();    /* 0x801740b8 */
    virtual void OnDisable();    /* 0x801740d8 */
    virtual void f34();    /* 0x80173e64 */
    virtual ~Ent_BOSS_MONITOR();
};
Ent_BOSS_MONITOR::~Ent_BOSS_MONITOR() { sounds.Clear(); }
