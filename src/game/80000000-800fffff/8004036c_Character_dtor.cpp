/* 8004036c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__9CharacterFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct Character;
struct Vec { int *p; int n; };
struct AnimPlayer { char p0[0xa8]; ~AnimPlayer(); };
struct Highlights { char p0[0x60]; ~Highlights(); };
struct Combo { char p0[0x1f0]; ~Combo(); };
extern "C" void Character_DeleteOrders(Character *);
extern "C" void ReleaseOrderQueue__9CharacterFv(Character *);
extern "C" void OrderArray_Clear(Vec *);
extern "C" void fn_80049b70(Vec *);
extern "C" void PtrArray_Free_character(Vec *);
extern "C" void PtrArray_Free_character_b(Vec *);
/* four kinds of owned array, each with its own release function */
struct VecA : Vec { ~VecA() { OrderArray_Clear(this); } };
struct VecB : Vec { ~VecB() { fn_80049b70(this); } };
struct VecC : Vec { ~VecC() { PtrArray_Free_character_b(this); } };
struct VecD : Vec { ~VecD() { PtrArray_Free_character(this); } };
struct Targets { int x0; VecB x4; };
struct TargetSet : Targets { char pc[0xd8]; ~TargetSet() {} };
struct Score { char p0[0x38]; Combo x38; };
struct Progress { char p0[0xd0]; Score xd0; };
/* vtable 0x80316cf0 */
struct Entity {
    virtual void f08(); virtual void f0C(); virtual void f10(); virtual void f14();
    virtual void Trigger(Entity *who); virtual void f1C(); virtual void f20(); virtual void OnEnable();
    virtual void OnDisable(); virtual void f2C(); virtual void f30(); virtual void f34(); virtual void f38();
    virtual void f3C(); virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4C();
    virtual void f50(); virtual void f54(); virtual void f58(); virtual void f5C(); virtual void f60();
    virtual void f64(); virtual void f68(); virtual void f6C(); virtual void f70(); virtual void f74();
    virtual void f78();
    virtual ~Entity() {
        x8 = 0;
        xc = 0;
    }
    int x4;
    void *x8, *xc;
    int x10;
};
/* vtable 0x803164dc; constructor 8003fa74, size 0xea0 */
struct Character : Entity {
    char p14[0xa8];
    Progress *xbc;
    void *xc0;
    char pc4[0x1c];
    AnimPlayer xe0;
    char p188[0x2c8];
    TargetSet x450;
    VecA x534;
    char p53c[0x34];
    VecC x570;
    VecD x578;
    char p580[8];
    VecC x588;
    VecD x590;
    char p598[0x8a8];
    Highlights xe40;
    virtual void f10();    /* 0x80049d14 */
    virtual void f14();    /* 0x80049d18 */
    virtual void Trigger(Entity *who);    /* 0x80043c64 */
    virtual void f1C();    /* 0x80049d20 */
    virtual void f20();    /* 0x80049d24 */
    virtual ~Character();
};
Character::~Character() {
    ReleaseOrderQueue__9CharacterFv(this);
    Character_DeleteOrders(this);
    if (xbc) delete xbc;
    if (xc0) xc0 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, xbc, Shared_Character, progress) && AT(Character, xc0, Shared_Character, power) && AT(Character, xe0, Shared_Character, anim) &&
    AT(Character, x450, Shared_Character, path) && AT(Character, x534, Shared_Character, queue) && AT(Character, x570, Shared_Character, nearby) &&
    AT(Character, x578, Shared_Character, nearby_dist2) && AT(Character, x588, Shared_Character, enemies) && AT(Character, x590, Shared_Character, enemy_dist2) &&
    AT(Character, xe40, Shared_Character, highlights));

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, xbc, Shared_Character, progress) && AT(Character, xc0, Shared_Character, power) && AT(Character, xe0, Shared_Character, anim) &&
    AT(Character, x450, Shared_Character, path) && AT(Character, x534, Shared_Character, queue) && AT(Character, x570, Shared_Character, nearby) &&
    AT(Character, x578, Shared_Character, nearby_dist2) && AT(Character, x588, Shared_Character, enemies) && AT(Character, x590, Shared_Character, enemy_dist2) &&
    AT(Character, xe40, Shared_Character, highlights));
