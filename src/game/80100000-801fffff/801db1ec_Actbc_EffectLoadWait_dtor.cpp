/* 801db1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_80331608Fv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct Activity_80331608 : Activity {    /* vtable 0x80331608 */
    void Stop();    /* 0x801da75c */
    virtual void Update();    /* 0x801da5e8 */
    virtual void AnimEnded();    /* 0x801da5ec */
    virtual ~Activity_80331608();
};
Activity_80331608::~Activity_80331608() {
    Stop();
}
