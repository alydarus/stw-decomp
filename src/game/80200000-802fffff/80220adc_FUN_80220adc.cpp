/* 80220adc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__6KeySetFi */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
/* constructor 0x800a96e8 */
struct KeyPoint { f32 x, y, z; int id; KeyPoint(); };
/* constructor 0x800a96cc, destructor 0x80078a4c */
struct Elem_800a96cc { u8 r, g, b, a; Elem_800a96cc(); ~Elem_800a96cc(); };
/* constructor 0x800a96c0, destructor 0x800a9684 */
struct Flag { u8 on; Flag(); ~Flag(); };
struct KeySet {
    KeyPoint key[16];
    Elem_800a96cc color[16];
    char p140[0x180 - 0x140];
    Flag flag[16];
    int kind;
    KeySet(int newKind);
    void SetKind(int newKind);      /* 0x80220b74 */
};
KeySet::KeySet(int newKind) { SetKind(newKind); }
