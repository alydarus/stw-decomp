/* 8012bdcc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8ShootingFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
/* who is shot at; counts the attackers of a character */
struct TargetRef {
    Character *target;
    void Release();    /* 0x8012bea0 */
};
/* vtable 0x803234a8 (built in 8012c4a4) */
struct Shooting {
    TargetRef ref;
    Character *owner;
    int shots;
    f32 xc;
    int x10;
    u8 x14, x15, x16;
    virtual ~Shooting();
    void operator delete(void *) {}    /* the DOL has no delete test: the object lies in the character */
};
Shooting::~Shooting() { ref.Release(); }
