/* 8003bc5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003bc5c */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct AnimationSet;
struct Reader {
    char p0[0x10 - 0x0];
    int x10;
    char p14[0xa8 - 0x14];
    AnimationSet *set;
    char pac[0xb4 - 0xac];
    int xb4;
    f32 xb8;
    f32 xbc;
    char pc0[0xc4 - 0xc0];
    f32 xc4;
    char pc8[0xcc - 0xc8];
    int current;
    Bits xd0;
};
extern "C" void FUN_800abb38(Reader *, Reader *);
extern "C" void fn_8003bc5c(Reader *r) {
    if (r->set) r->x10 = 0;
    r->xb4 = 0;
    r->xb8 = 0.0f;
    r->xbc = 1.0f;
    r->xd0.b7 = 0;
    r->xc4 = 0.0f;
    r->current = 0;
    if (r->set) FUN_800abb38(r, r);
}
