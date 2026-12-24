/* fn_8014e810 @ 8014e810  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary. fn_80155e18() returns the object that notify_children (0x8014ac68) walks; sda_m7708 is r13-0x7708. */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* bits named after their mask */
struct Bits_8014e810 { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; };
struct C_8014e810 { char p0[0x31a]; s16 hp; char p31c[0x34c - 0x31c]; int health_mode; };
struct O_8014e810 { char p0[0x20]; C_8014e810 *x20; };
struct W_8014e810 { char p0[0xd0]; char xd0[0x214]; };
struct G_8014e810 { char p0[0xbc]; W_8014e810 *xbc; };
struct K_8014e810 { char p0[0xc2]; u8 xc2; };
struct L_8014e810 { char p0[0x753]; Bits_8014e810 x753; };

extern "C" void *sda_m7708;
extern K_8014e810 D_803a64dc;
extern L_8014e810 D_80448bc0;
extern "C" void Score_AddXp(char *, int, int, int, int, int, int);
extern "C" int Character_ApplyDamage(C_8014e810 *, int, G_8014e810 *, int);
extern "C" void *fn_80155e18();
extern "C" void notify_children(void *);

extern "C" void fn_8014e810(O_8014e810 *o, u8 on, int k) {
    u8 fail;

    if (on) {
        k = o->x20->hp;
        Score_AddXp(static_cast<G_8014e810 *>(sda_m7708)->xbc->xd0, 0, 0xc8, 0x31, 0, 0, -1);
    } else {
        Score_AddXp(static_cast<G_8014e810 *>(sda_m7708)->xbc->xd0, 0, 0xc8, 0x30, 0, 0, -1);
        D_80448bc0.x753.f10 = 1;
        if (D_803a64dc.xc2 != 0) {
            k = 0x6e;
        }
        if (k >= o->x20->hp) {
            k = 0;
        }
    }
    o->x20->health_mode = 0;
    fail = Character_ApplyDamage(o->x20, k, static_cast<G_8014e810 *>(sda_m7708), 0) == 0;
    if (fail) {
        notify_children(fn_80155e18());
    }
}
