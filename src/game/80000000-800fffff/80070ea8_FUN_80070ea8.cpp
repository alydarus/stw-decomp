/* 80070ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5WorldFv */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
extern "C" {
void fn_80268d78(void *);
/* each frees one kind of array and sets pointer and count to zero */
void fn_8006fc94(void *);
void fn_8006fca4(void *);
void fn_8006fcb4(void *);
void fn_8006fcc4(void *);
void fn_8006fcd4(void *);
void fn_8006fd20(void *);
void fn_8006fd64(void *);
}
inline void operator delete(void *p) { fn_80268d78(p); }
#define ARRAY(name, Free) struct name { void *data; u32 count; ~name() { Free(this); } }
ARRAY(ArrayA, fn_8006fd64);
ARRAY(ArrayB, fn_8006fd20);
ARRAY(ArrayC, fn_8006fcd4);
ARRAY(ArrayD, fn_8006fcc4);
ARRAY(ArrayE, fn_8006fcb4);
ARRAY(ArrayF, fn_8006fca4);
ARRAY(ArrayG, fn_8006fc94);
struct World : ArrayA {
    char p8[0x28 - 0x8];
    ArrayB x28;
    ArrayB x30;
    ArrayC x38;
    char p40[0x44 - 0x40];
    ArrayD cylinders;    /* 0x44 */
    ArrayE boxes;        /* 0x4c */
    char p54[0x68 - 0x54];
    ArrayF x68;
    ArrayG x70;
    ArrayF x78;
    ArrayG x80;
    ArrayF triggers;     /* 0x88 */
    ArrayF x90;
    ~World();
};
World::~World() {}
