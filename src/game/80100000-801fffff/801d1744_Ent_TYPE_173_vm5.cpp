/* 801d1744 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d1744 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Entity {    /* vtable 0x80316CF0; its other virtual functions are left out */
    virtual ~Entity() {
        x8 = 0;
        parent = 0;
    }
    u16 id, x6;
    void *x8;
    Entity *parent;
    u16 x10;
    Bits flags12;
};
struct Entity_8031B858 : Entity {    /* vtable 0x8031B858 */
    int x14, x18;
    u8 x1c;
    virtual ~Entity_8031B858() {}    /* 0x8009a544 */
};
struct Object {
    virtual ~Object();
};
/* vtable 0x803307F8: a voice-over in the level; names are guesses from use */
struct VoiceOver : Entity_8031B858 {
    char p20[0x10];
    u8 x30;
    char p31[0x17];
    Object *x48;
    Entity *speaker;
    virtual ~VoiceOver();
};
extern VoiceOver *sda_m6888;    /* the one that speaks */
struct Display { char p0[0x1f8]; int x1f8; };
extern Display *sda_m7504;
extern "C" void fn_800c6fdc(int *, Entity *);
/* vtable 0x803307F8, slot +0x14 */
extern "C" void fn_801d1744(VoiceOver *v) {
    if (sda_m6888 == v && v->x30 && v->speaker) fn_800c6fdc(&sda_m7504->x1f8, v->speaker);
}
