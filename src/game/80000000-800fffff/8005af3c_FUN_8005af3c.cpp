/* 8005af3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005af3c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Character;
struct CharacterArray { Character *p; int n; };
struct IndexArray { int *p; int n; };
struct Heap;
struct Pool { char p0[0x8]; CharacterArray x8; u32 x10; IndexArray x14; int x1c; u8 x20; char p21[0x485]; u16 x4a6; u16 x4a8; u16 x4aa; u16 x4ac; u16 x4ae; };
extern Heap D_8034df78;
extern IndexArray sda_m6f78;
extern "C" void fn_8003c450(Heap *, int);
extern "C" void fn_8004029c(Character *);
extern "C" void fn_80049c1c(Pool *, int, int);
extern "C" void fn_8005b1c8(Pool *);
extern "C" void fn_8005dc74(IndexArray *, int, int);
extern "C" void fn_8005dd10(IndexArray *, int, int);
extern "C" void fn_8005ddac(CharacterArray *, int, int);
extern "C" void fn_8005af3c(Pool *o, int reserved, u32 size) {
    o->x4a8 = size;
    o->x4a6 = reserved;
    o->x10 = size;
    o->x4ae = 0;
    if (size) o->x4aa = size;
    else o->x4aa = o->x4a8;
    o->x4ac = 10;
    fn_8003c450(&D_8034df78, size);
    fn_8005ddac(&o->x8, o->x4a8, 0);
    fn_8004029c(o->x8.p);
    fn_8005dd10(&o->x14, o->x4a8, 0);
    o->x20 = 0;
    o->x1c = 0;
    fn_8005b1c8(o);
    fn_80049c1c(o, o->x4a8, 0);
    fn_8005dc74(&sda_m6f78, o->x4a8, 0);
}
