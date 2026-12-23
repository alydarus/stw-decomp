/* fn_80125078 @ 80125078  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Static initialiser. Same header statics as the published __sinit_b_8021eaac_cpp: two halfwords in small data
 * (r13-0x6f70 = 0x7fff, r13-0x6f6c = 0x4000), five RGB5A1 colours at 0x803a81b8 and the 4x4 matrix (identity with
 * m[3][1] = -2000) at +0xc, all touched only here (static). The object at +0x58 (0x803a8210, read at six other sites) is
 * built by 8012526c and registered with the destructor 801251dc (the function passed to __register_global_object), so its
 * class has a constructor and a destructor; both follow this function in the DOL. The catalogue name of 8012526c,
 * __ct__1OFv, is shared with other classes' constructors (801ffee8; __dt__1OFv is 80066bb4), so the class keeps an
 * address name. It is declared as large as its constructor writes (+0xbc is the last word). */
#include "include/game/startup_800de4b0.h"
#include "refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc/NMWException.h"
struct S_803a8210;
extern "C" S_803a8210 *__ct__10O_8012526cFv(S_803a8210 *);
extern "C" S_803a8210 *__dt__9ModelPairFv(S_803a8210 *, short);
struct S_803a8210 {
    u8 x0[0xc0];
    S_803a8210();
};

static StartupHalf sda_m6f70(0x7fff);
static StartupHalf sda_m6f6c(0x4000);
static StartupColour D_803a81b8[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
static StartupMatrix D_803a81c4(-2000.0f);
static DestructorChain dtor_link;
inline S_803a8210::S_803a8210() { __register_global_object(__ct__10O_8012526cFv(this), (void *)__dt__9ModelPairFv, &dtor_link); }
S_803a8210 D_803a8210;
