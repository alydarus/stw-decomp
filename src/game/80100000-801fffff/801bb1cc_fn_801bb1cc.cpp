/* fn_801bb1cc @ 801bb1cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Static initialiser. Same header statics as the published __sinit_b_8021eaac_cpp: two halfwords in small
 * data (r13-0x6950 = 0x7fff, r13-0x694c = 0x4000), five RGB5A1 colours at 0x803c76a0 and the 4x4 matrix (identity with
 * m[3][1] = -2000) at +0xc. Only this function touches the halfwords and the colours (static); the matrix is read by six
 * other sites and the object at +0x4c (0x803c76ec) by many (external, as declared in 8014bad4).
 * The object is 0xe28 bytes: its constructor 801bb320 (returns this) stores up to +0xe24 and the next object the code
 * addresses starts at 0x803c8514. The constructor follows this function in the DOL; the class keeps an address name. */
#include "include/game/startup_800de4b0.h"
struct S_803c76ec;
extern "C" S_803c76ec *__ct__23Projectiles_fn_801bb320Fv(S_803c76ec *);
struct S_803c76ec {
    u8 x0[0xe28];
    S_803c76ec() { __ct__23Projectiles_fn_801bb320Fv(this); }
};

static StartupHalf sda_m6950(0x7fff);
static StartupHalf sda_m694c(0x4000);
static StartupColour D_803c76a0[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
StartupMatrix D_803c76ac(-2000.0f);
S_803c76ec D_803c76ec;
