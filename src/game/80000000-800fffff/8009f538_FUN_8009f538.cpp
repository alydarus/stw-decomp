/* 8009f538 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetTypeFromOwner__7TacticsFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct TypeData {    /* one for each of the 85 character types */
    char p0[0x1c];
    f32 x1c, x20;
    char p24[0x36];
    u8 x5a;
    char p5b[0x1a];
    u8 x75;
    char p76[0xe];
};
extern "C" TypeData D_803C2E54[85];
extern "C" int sda13_m6630;    /* random generator */
extern "C" f32 fn_80206100(int *);    /* Rng_float */
struct Character {
    char p0[0xc4];
    int type;
};
struct Tactics {
    TypeData *data;
    Character *owner;
    u16 type;
    char pa[0xa];
    f32 x14;
    char p18[0x28];
    u8 x40, x41;
    void SetType(u16 newType);
    void SetTypeFromOwner();
};
/* the function 0x8009f4a0 itself: it stands directly before this one, which has it expanded */
inline void Tactics::SetType(u16 newType) {
    data = &D_803C2E54[newType];
    type = newType;
    x14 = data->x1c;
    if (data->x20) x14 += data->x20 * fn_80206100(&sda13_m6630);
    x40 = data->x5a;
    x41 = data->x75;
}
void Tactics::SetTypeFromOwner() {
    int t = owner->type;
    if (t >= 0 && t < 85) {
        type = t;
        SetType(type);
    }
}
