/* 8001e0f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Stop__10Act6b_PrayFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Act6b_Pray : Activity {
    char p10[8];
    u8 x18;
    virtual ~Act6b_Pray();
    void Stop();
};
void Act6b_Pray::Stop() {
    if (!x18) x18 = 1;
    byte().hi.b1 = 1;
}
