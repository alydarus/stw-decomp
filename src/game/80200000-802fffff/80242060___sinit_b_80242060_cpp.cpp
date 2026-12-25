/* __sinit_b_80242060_cpp @ 80242060  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, revised by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Static initialiser of one C++ unit. Structural twin: 80293d74 (clean): the same two small-data shorts, 5:5:5:1 colour
 * table and 4x4 matrix. Here they are file statics in .bss, so one base register reaches the matrix (+0x0), the colour
 * table (+0x40) and the unit's vectors (+0x4c onwards). The vectors are built in place by V4(x, y, z), so their w is not
 * written; the ones between +0x8c and +0xcc only have V4's empty default constructor and are not touched here.
 * The matrix and the vectors 0x80448254, 0x80448264, 0x804482d4, 0x804482e4 and 0x804482f4 are addressed directly by
 * other functions of the unit (for example MinotaurSpecial_GetArenaBox, MinotaurSpecial_LineAlongZ, MinotaurSpecial_LineAlongX, MinotaurSpecial_StartChargeNearVictim), as is the destination at 0x804482a4 in MinotaurSpecial_StartChargeNearVictim, so they have external
 * linkage; the other statics stay file-local. */
/* 80134670 initializes steering +0x78 to 1. 80135100 passes move_mode == 1 to 800ecdbc. */
#include "match/ctx.h"

struct U16Obj {
    u16 v;
    U16Obj(u16 x) : v(x) {}
};

/* 5:5:5:1 colour built from a 0xRRGGBB value; the alpha bit is left as it is */
struct Rgb5a1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    Rgb5a1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct Mtx44 {
    f32 m[4][4];
    Mtx44(f32 a00, f32 a01, f32 a02, f32 a03, f32 a10, f32 a11, f32 a12, f32 a13,
          f32 a20, f32 a21, f32 a22, f32 a23, f32 a30, f32 a31, f32 a32, f32 a33) {
        m[0][0] = a00; m[0][1] = a01; m[0][2] = a02; m[0][3] = a03;
        m[1][0] = a10; m[1][1] = a11; m[1][2] = a12; m[1][3] = a13;
        m[2][0] = a20; m[2][1] = a21; m[2][2] = a22; m[2][3] = a23;
        m[3][0] = a30; m[3][1] = a31; m[3][2] = a32; m[3][3] = a33;
    }
};

/* the game's vector class (as in the published 8014bad4): the three-float constructor leaves w unset */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &sub) const { return V4(x - sub.x, y - sub.y, z - sub.z); }
    V4 operator*(f32 scale) const { return V4(x * scale, y * scale, z * scale); }
    V4 operator+(const V4 &add) const { return V4(x + add.x, y + add.y, z + add.z); }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

static U16Obj sda_m6390(0x7fff);
static U16Obj sda_m638c(0x4000);
Mtx44 D_804481e8(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static Rgb5a1 D_80448228[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
/* MinotaurSpecial_GetArenaBox reads the first two; the next two are read throughout MinotaurSpecial_LineFromSide .. CL_80241944 */
static V4 D_80448234(112.0f, 0.0f, -64.0f);
static V4 D_80448244(304.0f, 0.0f, 128.0f);
V4 D_80448254(184.0f, 0.0f, 8.0f);
V4 D_80448264(232.0f, 0.0f, 56.0f);
static V4 D_80448274;
/* MinotaurSpecial_GetArenaBox copies a 0x20-byte pair of vectors to +0x9c */
static V4 D_80448284;
static V4 D_80448294;
/* MinotaurSpecial_GoToStartPoint and MinotaurSpecial_StartChargeNearVictim store a whole vector here */
V4 D_804482a4;
static V4 D_804482b4(0.0f, 0.0f, 0.0f);
static V4 D_804482c4(0.0f, 0.0f, 0.0f);
V4 D_804482d4(0.0f, 0.0f, 0.0f);
V4 D_804482e4(0.0f, 0.0f, 0.0f);
V4 D_804482f4(0.0f, 0.0f, 0.0f);

/* FUN_8023f624 @ 8023f624  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL and the Xbox build); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Constructor of a game module: base constructor 8018c5c4 with id 0x17 and three callbacks, vtable 0x8033d5b8, the
 * fields at +0x120..+0x12f, the unit's flag byte, mode_set(4), x34->x78 = 0, then one unit vector is set to
 *   (D_80448244 - D_80448234) * k + D_80448234
 * and the three grid shorts and x2c->x338 are written. Xbox pair 0xbb870 (thiscall) has the same order; it calls the
 * vector operators out of line: operator- 0x1ad760, operator* by a float passed by value 0x1ad7a0, operator+ 0x1ad720
 * and operator= 0x1ad6f0, on three separate file statics.
 * The vectors are file statics of this unit's .bss: the DOL reaches them from one base register holding 0x804481e8
 * (8023f66c) at +0x4c, +0x5c and +0x8c, the layout used by the unit's static initialiser 80242060 and by MinotaurSpecial_GetArenaBox.
 * ORIGINAL READS UNSET VALUE: the three-float V4 constructor never sets w, so the w stored into D_80448274 (8023f724)
 * comes from a register that is never written; the Xbox does the same (0x1ad720 writes three lanes, 0x1ad6f0 copies
 * four). Fix for a PC port: set w.
  next_time, reach, state, count: 80241658 sets next_time from the clock and adds to count, 802413b4 multiplies the grid
 * size by reach, 80241af4 switches on state. owner: the Character; +0x338 lies in its Health (+0x310, health_generated.h).
 * The base constructor takes the same storage. The store at 8023f688 installs the derived table at +0. */
struct Flags12f {
    u8 hi : 3;
    u8 b3 : 1; /* mask 0x10 */
    u8 lo : 4;
};
struct SteeringHelper { char p0[0x78]; int move_mode; };
struct O {
    void *vt;
    char p4[0x28];
    Character *owner;
    char p30[4];
    SteeringHelper *steering;
    char p38[0x120 - 0x38];
    f32 next_time;
    f32 reach;
    int state;
    u8 count;
    char p12d[2];
    Flags12f flags;
};
struct G8038f4f4 {
    char p0[0x1390e];
    s16 x1390e;
    s16 x13910;
    s16 x13912;
};

extern "C" {
extern void *D_8033d5b8[];
extern G8038f4f4 D_8038f4f4;
extern u8 sda_m638a;
extern f32 sda_m7c1c;
void MinotaurSpecial_Evaluate_callback(void);
void MinotaurSpecial_RunState_callback(void);
void MinotaurSpecial_ClearVictim_callback(void);
void __ct__10GrabModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelperiPFv_vPFv_vPFv_vPFv_vPFv_v(O *o, struct CombatManager *a, struct Character *b, struct TargetModule *c, struct SteeringHelper *d, int id, void (*f0)(void), void (*f1)(void), void (*f2)(void), void (*f3)(void),
                 void (*f4)(void));
void GrabModule_SetState(O *o, u32 mode);
}

extern "C" O *__ct__21MinotaurSpecialModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelper(O *o, struct CombatManager *a, struct Character *b, struct TargetModule *c, struct SteeringHelper *d) {
    __ct__10GrabModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelperiPFv_vPFv_vPFv_vPFv_vPFv_v(o, a, b, c, d, 0x17, MinotaurSpecial_ClearVictim_callback, MinotaurSpecial_RunState_callback, MinotaurSpecial_Evaluate_callback, 0, 0);
    o->vt = D_8033d5b8;
    o->next_time = 0.0f;
    o->reach = 8.0f;
    o->state = 0;
    o->count = 0;
    o->flags.b3 = 0;
    sda_m638a = 1;
    GrabModule_SetState(o, 4);
    o->steering->move_mode = 0;
    D_80448274 = (D_80448244 - D_80448234) * sda_m7c1c + D_80448234;
    D_8038f4f4.x1390e = 0x1e;
    D_8038f4f4.x13912 = 0x12c;
    D_8038f4f4.x13910 = 0x64;
    o->owner->health.muller_time = 4.0f;
    return o;
}
