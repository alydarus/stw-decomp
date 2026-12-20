/* 80095328 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80095328 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Texture { int x0; int x4; };
struct Unit { char p0[0x18c]; int x18c; char p190[0xa3]; Bits x233; char p234[0xc0c]; char xe40[4]; };
struct Glow { char p0[8]; Texture *x8; };
struct O { char p0[0x4d]; u8 x4d; char p4e[0xe]; Texture *x5c; char x60[536]; char x278[0x430]; Unit *x6a8; };
/* three function statics and their first-use flags */
extern "C" u8 sda13_m72ec;
extern "C" s8 sda13_m72eb;
extern "C" int sda13_m72e8;
extern "C" s8 sda13_m72e4;
extern "C" u8 sda13_m72e3;
extern "C" s8 sda13_m72e2;
extern "C" Glow *sda13_m72d8;
extern "C" Texture *sda13_m72d4;
extern "C" void fn_8020b398(void *, int, int, int, int);
extern "C" void fn_800845c0(int, int);
extern "C" void fn_800e1fa8(void *, int);
extern "C" void fn_8020a9b8(void *, int, int, int);
static inline void Bind(Texture *t) { if (t) fn_800845c0(t->x0, t->x4); }
extern "C" void fn_80095328(O *o) {
    if (o->x6a8 && o->x6a8->x233.b2) {
        if (o->x4d) {
            Bind(sda13_m72d8->x8);
        } else {
            Bind(o->x5c);
        }
        fn_800e1fa8(o->x6a8->xe40, 0);
        if (!sda13_m72eb) {
            sda13_m72ec = 1;
            sda13_m72eb = 1;
        }
        if (sda13_m72ec) {
            fn_8020a9b8(o->x60, o->x6a8->x18c, 1, 0);
            fn_8020a9b8(o->x278, o->x6a8->x18c, 1, 0);
        }
        if (!sda13_m72e4) {
            sda13_m72e8 = 128;
            sda13_m72e4 = 1;
        }
        if (!o->x4d) {
            Bind(sda13_m72d4);
            if (!sda13_m72e2) {
                sda13_m72e3 = 1;
                sda13_m72e2 = 1;
            }
            if (sda13_m72e3) fn_8020b398(o->x278, o->x6a8->x18c, (u32)(sda13_m72e8 * 255) >> 7, 1, 0);
        }
    }
}
