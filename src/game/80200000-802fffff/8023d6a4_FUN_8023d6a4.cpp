/* 8023d6a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Enter__4DoorFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
/* vtable 0x8033d2b8 */
struct Door {
    char p0[0x44];
    int x44, x48, x4c, x50, x54;
    char p58[0x98 - 0x58];
    int openBody, closeBody;
    u8 open, moving, xa2;
    f32 timer;
    u32 inside;
    void Enter();       /* +0x74 */
};
extern "C" {
u8 fn_80066434(Door *);         /* enabled? */
void fn_80066840(Door *);       /* adds it to the list of active ones */
}
void Door::Enter() {
    inside++;
    timer = 0.0f;
    if (fn_80066434(this)) fn_80066840(this);
}
