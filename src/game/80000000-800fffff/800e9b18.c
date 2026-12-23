/* 800e9b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e9b18 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x234]; struct F8 f234; char p235[0x352 - 0x235]; struct F8 f352; } E;
typedef struct { char p[8]; E *x8; } G;
typedef struct { char p[0x61]; u8 x61; u8 x62; char p63[0x76 - 0x63]; u8 x76; char p77[0x130 - 0x77]; u8 x130; char p131[0x788 - 0x131]; int x788; u32 x78c; char p790[0x795 - 0x790]; u8 x795; u8 x796; u8 x797; char p798[0x7c0 - 0x798]; int x7c0; u8 *x7c4; } O;
extern u32 D_804575a0[];
extern G D_80358f58;
extern char D_803a871c[];
extern char D_8031d160[];
extern char D_802f9f40[];
extern u8 sda_m7cc0;
extern void fn_800ec1a8(O *);
extern void fn_80043c9c(E *, int);
extern void Take__11CameraStateFP11ModeRequest(void *, void *);
extern void Changed__9DebugMenuFv(O *);
extern void Apply__9DebugMenuFv(O *);
extern void strcpy(char *, const char *);
void fn_800e9b18(O *o) {
    o->x797 = 0;
    fn_800ec1a8(o);
    if (o->x62) {
        if (D_804575a0[0] == 0) D_80358f58.x8->f352.a1 = 0;
    } else {
        if (D_804575a0[0] == 0) D_80358f58.x8->f352.a1 = 1;
    }
    if (o->x61) {
        if (D_804575a0[0] == 0) {
            if (!D_80358f58.x8->f234.a6) fn_80043c9c(D_80358f58.x8, 1);
        } else {
            Take__11CameraStateFP11ModeRequest(D_803a871c, D_803a871c + 0x50);
        }
    }
    if (o->x130 && o->x7c4) {
        *o->x7c4 = sda_m7cc0;
        if (o->x76) {
            o->x76 = 0;
            Changed__9DebugMenuFv(o);
        }
    }
    o->x7c4 = 0;
    Apply__9DebugMenuFv(o);
    o->x795 = 0;
    o->x796 = 0;
    o->x7c0 = 0;
    strcpy(D_8031d160 + 0x600, D_802f9f40 + 0x1d4);
    if (o->x78c == 0x14) {
        o->x78c = 0;
        o->x788 = 0;
    }
}
