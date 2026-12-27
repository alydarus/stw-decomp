/* 801bea48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SET_USE_TARGET_Use; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h. */
/* user, state and start as in 801bebd4, which waits delay seconds from start. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct EntityManager { char p[0x40]; float x40; };
extern EntityManager D_8035b330;
struct T { char p[0xc4]; int char_type; };
struct TT { char p[0xbc]; void *progress; char q[0xc4 - 0xc0]; int char_type; };
struct VO {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void a27();
    virtual void a28();
    virtual void a29();
    virtual void a30();
    virtual void a31();
    virtual void a32();
    virtual void a33();
    virtual void a34();
    virtual void a35();
    virtual void a36();
    virtual void a37();
    virtual void a38();
    virtual void a39();
    virtual void a40();
    virtual void a41();
    virtual TT *g();
};
extern "C" u8 Entity_is_enabled_with_parents(void *);
extern "C" u8 PlayerProgress_GetKeys(void *);
extern "C" void PlayerProgress_UseKey(void *);
extern "C" void EntityManager_trigger(void *, int, void *);
extern "C" void Entity_add_to_update_list(void *);
struct O {
    char p[0x78]; int key_rule; char q[4]; int refused_target; char r[0x9c - 0x84]; TT *user; unsigned state; float start; char s[4]; u8 without_shot; 
};
extern "C" void Use__18Ent_SET_USE_TARGETFP15EntityInterfaceUc(O *o, VO *a, u8 b) {
    TT *t;
    if (o->state != 0 || !Entity_is_enabled_with_parents(o)) return;
    t = a->g();
    if (t->char_type == 0) {
        int k = PlayerProgress_GetKeys(t->progress) ? (o->key_rule == 11) : (o->key_rule == 10);
        if (k) { EntityManager_trigger(&D_8035b330, o->refused_target, t); return; }
    }
    if (o->key_rule == 10) PlayerProgress_UseKey(t->progress);
    o->user = t;
    o->without_shot = b;
    o->start = D_8035b330.x40;
    o->state = 1;
    Entity_add_to_update_list(o);
}
