/* 800333d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Think__15Order_PullLeverFv */
/* Field names: the lever as 80231288 tests it: lock_kind 1 wants a key, 2 a character of type 0xe; locked; use_once: only one use */
/* squad_filter: 8002eb34 compares both. */
//CPP
#include "match/ctx.h"

#include "include/shared/character.h"

typedef unsigned char u8;
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual u8 IsPlayer();
};
typedef struct P { char p[0x20]; char position[0x38]; int lock_kind; char p5c[4]; int use_once; char p64[0x88 - 0x64]; u8 locked; } P;
struct Order {
    char p[0x1c]; u8 b1c_0 : 1, b1c_1 : 1, b1c_2 : 6; char p1d[3]; Character *owner; char p24[0x50 - 0x24];
    unsigned int squad_filter; char from[0x10]; char place[0x20]; float yaw; P *lever; u8 started;
};
extern "C" {
extern float sda2_m7c40;
extern void Entity_trigger_target_as_self(Order *);
extern void Character_SetOrder(Character *, Order *, int);
extern u8 StepToPoint__4WalkFP2V3fbii(int *, char *, float, int, int, int);
extern void Activities_StartPullLever(void *, int, char *, char *, float);
extern void Ent_LEVER_OnPulled_stub(P *);
}
static inline void inl(Order *a) {
    Character *o;
    a->b1c_1 = 0;
    o = a->owner;
    if (a->squad_filter) o->flags239.b3 = 1;
    Entity_trigger_target_as_self(a);
    if (!a->b1c_1 && o->order_cur == a) Character_SetOrder(o, o->order_default, 1);
}
static inline int getId(P *p) {
    int id = 0x144;
    if (p->use_once == 1) id = 0x143;
    switch (p->lock_kind) {
    case 0:
        break;
    case 1:
        if (p->locked) return 0x145;
        break;
    case 2:
        if (p->locked) return 0x146;
        break;
    }
    return id;
}
extern "C" void Think__15Order_PullLeverFv(Order *a) {
    Character *o;
    u8 c;
    c = a->started;
    if (c && a->owner->char_type == 0x10 && a->owner->activity.data.id != 0x68) {
        inl(a);
        return;
    }
    o = a->owner;
    if (o->activity.data.id != 0x68 && !o->flags23a.b5) {
        unsigned int id; int s;
        P *p;
        u8 f;
        if (c) {
            o->walk_activity = 0xd3;
            o->walk_state = 0;
            a->started = 0;
        }
        if (!a->owner->activity.data.flags.byte.hi.b1) return;
        if (!((CharacterCalls *)a->owner)->IsPlayer()) {
            if (!StepToPoint__4WalkFP2V3fbii(&a->owner->walk_activity, a->place, sda2_m7c40, 1, 1, 0)) return;
        }
        p = a->lever;
        id = 0x144;
        if (p->use_once == 1) id = 0x143;
        s = id;
        f = p->locked;
        switch (p->lock_kind) {
        case 0:
            break;
        case 1:
            if (f) id = 0x145;
            s = id;
            break;
        case 2:
            if (f) id = 0x146;
            s = id;
            break;
        }
        if (p) p = (P *)p->position;
        Activities_StartPullLever(&a->owner->activity, s, a->from, (char *)p, a->yaw);
        a->started = 1;
        if (!f) Ent_LEVER_OnPulled_stub(a->lever);
    } else if (o->flags23a.b5) {
        inl(a);
    }
}
