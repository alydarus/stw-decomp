/* 800da3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800da3e8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* 164 bytes, constructor 800dad1c */
struct RigidBody { char p0[0x54]; u8 active; char p55[0xa4 - 0x55]; };
struct RigidBodies { RigidBody *body; char p4[0x20 - 4]; u32 n; };
extern "C" void fn_800d9660(RigidBody *);
extern "C" void fn_800da3e8(RigidBodies *r) {
    for (u32 i = 0; i < r->n; i++) fn_800d9660(&r->body[i]);
}
