/* 80220adc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__6KeySetFi */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
/* constructor 0x800a96e8 */
struct SpritePlace { f32 x, y, z; int id; SpritePlace(); };
/* constructor 0x800a96cc, destructor 0x80078a4c */
struct SpriteRect { u8 r, g, b, a; SpriteRect(); ~SpriteRect(); };
/* constructor 0x800a96c0, destructor 0x800a9684 */
struct SpriteAngle { u8 on; SpriteAngle(); ~SpriteAngle(); };
struct KeySet {
    SpritePlace key[16];
    SpriteRect color[16];
    char p140[0x180 - 0x140];
    SpriteAngle flag[16];
    int kind;
    KeySet(int newKind);
    void SetKind(int newKind);      /* 0x80220b74 */
};
KeySet::KeySet(int newKind) { SetKind(newKind); }
