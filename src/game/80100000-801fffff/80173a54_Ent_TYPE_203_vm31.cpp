/* 80173a54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Ent_BOSS_MONITORFv */
/* Class table 8032bb00: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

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
    virtual ~Ent_BOSS_MONITOR();
    Actor *actor;
    u8 x24;
    int actorId;
    Effect *playing;
    List<AnimSound> sounds;
    virtual void Start();                             /* +10 80173dcc */
    virtual void Stop();                              /* +14 80173dd0 */
    virtual void Trigger(EntityInterface *);          /* +18 80173e24 */
    virtual void OnMasterEnable();                    /* +1c 80174078 */
    virtual void OnMasterDisable();                   /* +20 80174098 */
    virtual void OnEnable(int);                       /* +24 801740b8 */
    virtual void OnDisable(int);                      /* +28 801740d8 */
    virtual void minus(int);                          /* +34 80173e64 */
    virtual void Think();                             /* +120 80173e88 */
};
Ent_BOSS_MONITOR::~Ent_BOSS_MONITOR() { sounds.Clear(); }
