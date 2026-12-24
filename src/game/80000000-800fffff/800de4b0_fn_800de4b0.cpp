/* fn_800de4b0 @ 800de4b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Static initialiser. Same header statics as the published __sinit_b_8021eaac_cpp: two halfwords in small data
 * (r13-0x70c8 = 0x7fff, r13-0x70c4 = 0x4000), five RGB5A1 colours at 0x8038d660 and the 4x4 matrix (identity with
 * m[3][1] = -2000) at +0xc, all touched only here (static). The object at +0x58 (0x8038d6b8, read at six other sites) is
 * built by 800de6a8 (catalogued AreaAttacks_ctor; it returns this after 800de6d8) and registered with the destructor 800de614
 * (catalogued AreaAttacks_dtor), so its class has a constructor and a destructor; both follow this function in the DOL.
 * The class keeps an address name; it is declared as large as 800de6d8 writes (+0xa4 is the last byte). */
#include "include/game/startup_800de4b0.h"
#include "refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc/NMWException.h"
struct S_8038d6b8;
extern "C" S_8038d6b8 *AreaAttacks_ctor(S_8038d6b8 *);
extern "C" S_8038d6b8 *__dt__11AreaAttacksFv(S_8038d6b8 *, short);
struct S_8038d6b8 {
    u8 x0[0xa8];
    S_8038d6b8();
};

static StartupHalf sda_m70c8(0x7fff);
static StartupHalf sda_m70c4(0x4000);
static StartupColour D_8038d660[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static StartupMatrix D_8038d66c(-2000.0f);
static DestructorChain dtor_link;
inline S_8038d6b8::S_8038d6b8() { __register_global_object(AreaAttacks_ctor(this), (void *)__dt__11AreaAttacksFv, &dtor_link); }
S_8038d6b8 D_8038d6b8;
