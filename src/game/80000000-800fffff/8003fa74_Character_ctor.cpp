/* Character_ctor @ 8003fa74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: stores the Character vtable 803164dc at 8003fb14, the one the destructor 8004036c (Character_dtor) puts back;
   layout and class name from character_generated.h. */
//CPP
#include "match/ctx.h"

/* 8003fa74: constructor of the large actor object (0xe88 bytes used). Evidence for the less obvious parts:
   - three vtable stores at 8003faa4 / 8003fab0 / 8003fb14: two base classes, then this class;
   - +0x2d8 is written 0xd3 twice (8003fb4c, 8003fb50): base and derived constructor of that member;
   - the flag at +0x4c6 is set with lhz/rlwimi/sth (8003fb9c), the other bits of that halfword with lbz/stb: the first is
     set in the member's initialiser list, the rest by assignments;
   - +0x564..0x56d is cleared twice in the same order: Reset(). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct M44 { f32 m[4][4]; };
extern M44 D_8034c0fc;
extern s8 sda_m7939;
extern void *sda_m7538;
extern "C" {
void fn_800591bc(void *);
void __ct__10HighlightsFPv(void *, void *);
void SetActive__4PathFb(void *, int);
void Stop__4PathFv(void *);
void Activities_InitSlot(void *, void *);
void Tactics_Init(void *, void *);
void CellLink_Insert(void *, void *);
void PtrArray_Alloc_character_b(void *, int, const char *);
void PtrArray_Alloc_character(void *, int, const char *);
}

struct F12 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; F12() : a0(1), a1(1) {} };
struct V3 { f32 x, y, z; void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct A { virtual void v0(); };
struct Bs : A {
    s16 x4, x6; int x8, xc; s16 x10; F12 f12; u8 p13; f32 x14, x18, x1c; f32 p20; f32 x24, x28, x2c; f32 p30; V3 x34; f32 p40; u8 x44; u8 p45[3];
    Bs() : x4(0), x6(0), x8(0), xc(0), x10(0), x14(0.0f), x18(0.0f), x1c(0.0f), x44(1) { x24 = 0.0f; x28 = 0.0f; x2c = 0.0f; x34.x = 0.0f; x34.y = -30.0f; x34.z = 0.0f; }
};
struct Q48 { f32 a, b, c, d; Q48() : c(0.0f) {} };
struct ActorAnimView { char p0[0xe8]; V3 xe8; char pf4[0x144 - 0xf4]; f32 x144, x148; char p14c[4]; ActorAnimView(); };
struct F233 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; F233() : a6(1), a7(0) {} };
struct S2d8b { int a; S2d8b() : a(0xd3) {} };
struct S2d8 : S2d8b { int b; void *c; S2d8() { a = 0xd3; b = 0; c = 0; } };
struct Elem_8009f1dc { char p[0x140]; Elem_8009f1dc(); };
struct H76 { u16 h0 : 1, h1 : 1, h2 : 1, h3 : 1, h4 : 1, h5 : 1, h6 : 1, h7 : 1, h8 : 1, h9 : 1, r : 6; H76() : h0(1) {} };
struct S450b {
    int x0, x4, x8; char p0c[0x50 - 0xc]; f32 x50, x54, x58; char p5c[0x70 - 0x5c]; S450b *x70;
    S450b() : x4(0), x8(0), x70(0) { x50 = 2000.0f; x54 = 2000.0f; x58 = 2000.0f; }
};
struct S450 : S450b {
    u16 p74; H76 f76;
    char p78[0x8c - 0x78]; int x8c, x90; s8 x94; char p95[0xa8 - 0x95]; s16 xa8; u8 xaa, xab, xac; u8 pad; f32 xb0; u8 xb4; char pb5[0xcc - 0xb5];
    S450() : x8c(0), x90(0), x94(-1), xa8(-2), xaa(0), xab(0), xac(1), xb0(0.0f) {}
};
struct M564 {
    int a, b; F8 f0, f1; u8 p[2];
    void Reset() { a = 0; b = 0; f0.a1 = 0; f0.a2 = 0; f0.a7 = 0; f0.a5 = 0; f0.a3 = 0; f0.a4 = 0; f1.a0 = 0; f1.a1 = 0; f0.a6 = 0; f1.a2 = 0; }
};
struct P8 { int a, b; };
struct M5f4 { char p[8]; };
struct Own { void *o; int a, b, c; };
struct Me40 { char p[0x2c]; };
struct Character : Bs {
    Q48 x48;
    char p58[0x68 - 0x58];
    M44 x68;
    char pa8[0xbc - 0xa8];
    int xbc;
    int xc0;
    int xc4;
    int xc8;
    char pcc[0xe0 - 0xcc];
    ActorAnimView m0e0;
    char p230[0x232 - 0x230];
    u8 x232;
    F233 f233;
    F8 f234;
    F8 f235;
    F8 f236;
    u8 x237;
    char p238[0x239 - 0x238];
    F8 f239;
    F8 f23a;
    F8 f23b;
    f32 x23c;
    u8 hang_time;
    char p241[0x24c - 0x241];
    char m24c[0x2d8 - 0x24c];
    S2d8 m2d8;
    char p2e4[0x308 - 0x2e4];
    F8 f308;
    char p309[0x30c - 0x309];
    u8 x30c;
    char p30d[0x310 - 0x30d];
    Elem_8009f1dc m310;
    S450 m450;
    int x51c;
    int x520;
    void *x524;
    int x528;
    int x52c;
    u8 x530;
    char p531[0x534 - 0x531];
    int x534;
    int x538;
    int x53c;
    int x540;
    int x544;
    int x548;
    int x54c;
    int x550;
    char p554[0x560 - 0x554];
    int x560;
    M564 m564;
    P8 m570;
    P8 m578;
    int x580;
    int x584;
    P8 m588;
    P8 m590;
    int x598;
    int x59c;
    char p5a0[0x5a4 - 0x5a0];
    V3 x5a4;
    char p5b0[0x5b4 - 0x5b0];
    int x5b4;
    u8 x5b8[4];
    int x5bc;
    int x5c0;
    char p5c4[0x5cc - 0x5c4];
    int x5cc;
    F8 f5d0;
    F8 f5d1;
    char p5d2[0x5e4 - 0x5d2];
    int x5e4;
    char p5e8[0x5f0 - 0x5e8];
    int x5f0;
    M5f4 m5f4;
    u8 x5fc;
    u8 x5fd;
    u8 x5fe;
    char p5ff[0x604 - 0x5ff];
    int x604;
    int x608;
    void *x60c;
    Own m610;
    u8 x620[0x81c];
    int xe3c;
    Me40 me40;
    u8 xe6c;
    char pe6d[0xe70 - 0xe6d];
    V3 xe70;
    char pe7c[0xe80 - 0xe7c];
    f32 xe80;
    u8 xe84;
    u8 xe85;
    Character();
    void Clear() { for (int k = 0; k < 0x81c; k++) x620[k] = 0; }
};
Character::Character() : xc4(0x55) {
    S450 *s = &m450;
    SetActive__4PathFb(s, 0);
    s->f76.h3 = 0;
    s->f76.h6 = 0;
    s->f76.h5 = 1;
    s->f76.h8 = 0;
    s->f76.h7 = 1;
    s->f76.h9 = 0;
    s->x90 = 0;
    s->x70 = s;
    Stop__4PathFv(s);
    x524 = 0;
    x528 = 0;
    x52c = 0;
    x534 = 0;
    x538 = 0;
    x53c = 0;
    m564.Reset();
    m570.a = 0;
    m570.b = 0;
    m578.a = 0;
    m578.b = 0;
    m588.a = 0;
    m588.b = 0;
    m590.a = 0;
    m590.b = 0;
    x5c0 = 0;
    x5e4 = 0;
    fn_800591bc(&m5f4);
    m610.o = this;
    m610.a = 0;
    m610.b = 0;
    m610.c = 0;
    __ct__10HighlightsFPv(&me40, this);
    void *t;
    x48.a = 1.0f;
    x48.b = 0.0f;
    x48.c = 0.0f;
    x48.d = 1.0f;
    xbc = 0;
    xc0 = 0;
    x530 = 0;
    f233.a0 = 1;
    f239.a2 = 0;
    f308.a0 = 0;
    f308.a1 = 0;
    f308.a4 = 0;
    f234.a0 = 0;
    hang_time = 0;
    xc8 = 0;
    Activities_InitSlot(m24c, this);
    m0e0.xe8.x = 0.0f;
    m0e0.xe8.y = 1.0f;
    m0e0.xe8.z = 0.0f;
    x598 = 0;
    x580 = 0;
    x232 = 0x16;
    x51c = 0;
    x520 = 0;
    x524 = this;
    xe3c = -((unsigned)x620 & 0xf) & 0xf;
    Clear();
    x34.Set(0.0f, -30.0f, 0.0f);
    x5a4.Set(0.0f, 0.0f, 0.0f);
    f236.a5 = 0;
    f236.a6 = 0;
    f235.a1 = 0;
    f235.a2 = 0;
    f235.a3 = 0;
    f23a.a2 = 0;
    f5d0.a0 = 0;
    x5c0 = 0;
    x5f0 = 0;
    m450.xb4 = 0;
    f234.a3 = 0;
    f234.a1 = 0;
    f235.a0 = 0;
    x5cc = 0;
    f5d0.a1 = 0;
    f5d0.a2 = 0;
    f233.a3 = 0;
    f233.a1 = 0;
    f23a.a1 = 0;
    f239.a1 = 0;
    f236.a0 = 0;
    f23a.a0 = 0;
    x237 = 0;
    f239.a0 = 1;
    f23a.a4 = 0;
    f23a.a6 = 0;
    f23b.a0 = 0;
    f23b.a1 = 0;
    f23b.a2 = 0;
    f23b.a3 = 0;
    f23b.a4 = 0;
    f23b.a5 = 0;
    f23b.a6 = 0;
    f5d1.a1 = 0;
    x5fc = 0;
    x5fd = 0;
    x5fe = 0;
    f5d0.a4 = 0;
    f5d0.a6 = 0;
    f5d0.a5 = 0;
    f5d0.a7 = 0;
    f5d0.a3 = 0;
    x5e4 = 0;
    f235.a4 = 0;
    f239.a4 = 0;
    f235.a5 = 0;
    f235.a6 = 0;
    f235.a7 = 1;
    f239.a6 = 0;
    f239.a7 = 0;
    f233.a4 = 0;
    f5d1.a3 = 0;
    x5b4 = 0;
    x5a4.Set(0.0f, 0.0f, 0.0f);
    f236.a3 = 0;
    for (u8 k = 0; k < 4; k++) x5b8[k] = 0;
    x5bc = 0;
    Tactics_Init(&m310, this);
    t = sda_m7538;
    CellLink_Insert(&m610, t);
    x60c = t;
    x540 = 0;
    x544 = 0;
    x548 = 0;
    x54c = 0;
    x560 = 0;
    x550 = 0;
    m564.Reset();
    x23c = -6.0f;
    m2d8.c = this;
    x30c = 0;
    xe6c = 0;
    xe70.x = 0.0f;
    xe70.y = 0.0f;
    xe70.z = 0.0f;
    xe80 = 0.0f;
    xe85 = 0;
    xe84 = 0;
    f233.a2 = 0;
    x608 = 0;
    x604 = 0;
    if (!sda_m7939) {
        D_8034c0fc.m[0][0] = 1.0f;
        D_8034c0fc.m[0][1] = 0.0f;
        D_8034c0fc.m[0][2] = 0.0f;
        D_8034c0fc.m[0][3] = 0.0f;
        D_8034c0fc.m[1][0] = 0.0f;
        D_8034c0fc.m[1][1] = 1.0f;
        D_8034c0fc.m[1][2] = 0.0f;
        D_8034c0fc.m[1][3] = 0.0f;
        D_8034c0fc.m[2][0] = 0.0f;
        D_8034c0fc.m[2][1] = 0.0f;
        D_8034c0fc.m[2][2] = 1.0f;
        D_8034c0fc.m[2][3] = 0.0f;
        D_8034c0fc.m[3][0] = 0.0f;
        D_8034c0fc.m[3][1] = 0.0f;
        D_8034c0fc.m[3][2] = 0.0f;
        D_8034c0fc.m[3][3] = 1.0f;
        sda_m7939 = 1;
    }
    x68 = D_8034c0fc;
    x59c = 5;
    x584 = 0xf;
    PtrArray_Alloc_character_b(&m588, x59c, 0);
    PtrArray_Alloc_character(&m590, x59c, 0);
    PtrArray_Alloc_character_b(&m570, x584, 0);
    PtrArray_Alloc_character(&m578, x584, 0);
    m0e0.x144 = 0.0f;
    m0e0.x148 = 3.4028235e+38f;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Elem_8009f1dc, sizeof(Elem_8009f1dc) == sizeof(Shared_Health));
SAME_LAYOUT(S450b, AT(S450b, x0, Shared_PathBody, x0) && AT(S450b, x4, Shared_PathBody, x4) && AT(S450b, x8, Shared_PathBody, x8) &&
    AT(S450b, x50, Shared_PathBody, goal.x) && AT(S450b, x54, Shared_PathBody, goal.y) && AT(S450b, x58, Shared_PathBody, goal.z) &&
    AT(S450b, x70, Shared_PathBody, x70));
SAME_LAYOUT(S450, AT(S450, p74, Shared_PathBody, x74) && AT(S450, f76, Shared_PathBody, flags76) && AT(S450, x8c, Shared_PathBody, owner) &&
    AT(S450, x90, Shared_PathBody, target) && AT(S450, x94, Shared_PathBody, x94) && AT(S450, xa8, Shared_PathBody, xa8) &&
    AT(S450, xaa, Shared_PathBody, xaa) && AT(S450, xab, Shared_PathBody, has_goal) && AT(S450, xac, Shared_PathBody, xac) &&
    AT(S450, pad, Shared_PathBody, xad) && AT(S450, xb0, Shared_PathBody, xb0) && AT(S450, xb4, Shared_PathBody, post_set) &&
    sizeof(S450) == sizeof(Shared_PathBody));
SAME_LAYOUT(Own, AT(Own, o, Shared_CellLink, self) && AT(Own, a, Shared_CellLink, cell) && AT(Own, b, Shared_CellLink, prev) &&
    AT(Own, c, Shared_CellLink, next) && sizeof(Own) == sizeof(Shared_CellLink));
SAME_LAYOUT(Character, AT(Character, x48, Shared_Character, sin_yaw) && AT(Character, x68, Shared_Character, xform) && AT(Character, xbc, Shared_Character, progress) &&
    AT(Character, xc0, Shared_Character, power) && AT(Character, xc4, Shared_Character, char_type) && AT(Character, xc8, Shared_Character, spawner) &&
    AT(Character, m0e0, Shared_Character, anim) && AT(Character, x232, Shared_Character, alliance_group) && AT(Character, f233, Shared_Character, flags233) &&
    AT(Character, f234, Shared_Character, flags234) && AT(Character, f235, Shared_Character, flags235) && AT(Character, f236, Shared_Character, flags236) &&
    AT(Character, x237, Shared_Character, kill_flag) && AT(Character, f239, Shared_Character, flags239) && AT(Character, f23a, Shared_Character, flags23a) &&
    AT(Character, f23b, Shared_Character, flags23b) && AT(Character, x23c, Shared_Character, x23c) && AT(Character, hang_time, Shared_Character, hang_time) &&
    AT(Character, m24c, Shared_Character, activity) && AT(Character, m2d8, Shared_Character, walk_activity) && AT(Character, f308, Shared_Character, flags308) &&
    AT(Character, x30c, Shared_Character, state30c) && AT(Character, m310, Shared_Character, health) && AT(Character, m450, Shared_Character, path) &&
    AT(Character, x51c, Shared_Character, crowd_key) && AT(Character, x520, Shared_Character, crowd) && AT(Character, x524, Shared_Character, chain_self) &&
    AT(Character, x528, Shared_Character, prev_in_crowd) && AT(Character, x52c, Shared_Character, next_in_crowd) && AT(Character, x530, Shared_Character, queue_count) &&
    AT(Character, x534, Shared_Character, queue) && AT(Character, x538, Shared_Character, queue_room) && AT(Character, x53c, Shared_Character, order_cur) &&
    AT(Character, x540, Shared_Character, order_idle) && AT(Character, x544, Shared_Character, order_next) && AT(Character, x548, Shared_Character, combat_mgr) &&
    AT(Character, x54c, Shared_Character, input_order) && AT(Character, x550, Shared_Character, x550) && AT(Character, x560, Shared_Character, reaction_table) &&
    AT(Character, m564, Shared_Character, ladder) && AT(Character, m570, Shared_Character, nearby) && AT(Character, m578, Shared_Character, nearby_dist2) &&
    AT(Character, x580, Shared_Character, nearby_count) && AT(Character, x584, Shared_Character, nearby_max) && AT(Character, m588, Shared_Character, enemies) &&
    AT(Character, m590, Shared_Character, enemy_dist2) && AT(Character, x598, Shared_Character, enemy_count) && AT(Character, x59c, Shared_Character, enemy_max) &&
    AT(Character, x5a4, Shared_Character, x5a4) && AT(Character, x5b4, Shared_Character, attack_target) && AT(Character, x5b8, Shared_Character, drop_types) &&
    AT(Character, x5bc, Shared_Character, drop_count) && AT(Character, x5c0, Shared_Character, aim_target) && AT(Character, x5cc, Shared_Character, loaded) &&
    AT(Character, f5d0, Shared_Character, flags5d0) && AT(Character, f5d1, Shared_Character, flags5d1) && AT(Character, x5e4, Shared_Character, last_attacker) &&
    AT(Character, x5f0, Shared_Character, x5f0) && AT(Character, m5f4, Shared_Character, weapon_kind) && AT(Character, x5fc, Shared_Character, missile_hits) &&
    AT(Character, x5fd, Shared_Character, incoming) && AT(Character, x5fe, Shared_Character, failed_count) && AT(Character, x604, Shared_Character, prev_free) &&
    AT(Character, x608, Shared_Character, next_free) && AT(Character, x60c, Shared_Character, x60c) && AT(Character, m610, Shared_Character, link) &&
    AT(Character, x620, Shared_Character, pool) && AT(Character, xe3c, Shared_Character, pool.used) && AT(Character, me40, Shared_Character, highlights) &&
    AT(Character, xe6c, Shared_Character, xe6c) && AT(Character, xe70, Shared_Character, xe70) && AT(Character, xe80, Shared_Character, xe80) &&
    AT(Character, xe84, Shared_Character, can_jump) && AT(Character, xe85, Shared_Character, xe85));

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Elem_8009f1dc, sizeof(Elem_8009f1dc) == sizeof(Shared_Health));
SAME_LAYOUT(S450b, AT(S450b, x0, Shared_PathBody, x0) && AT(S450b, x4, Shared_PathBody, x4) && AT(S450b, x8, Shared_PathBody, x8) &&
    AT(S450b, x50, Shared_PathBody, goal.x) && AT(S450b, x54, Shared_PathBody, goal.y) && AT(S450b, x58, Shared_PathBody, goal.z) &&
    AT(S450b, x70, Shared_PathBody, x70));
SAME_LAYOUT(S450, AT(S450, p74, Shared_PathBody, x74) && AT(S450, f76, Shared_PathBody, flags76) && AT(S450, x8c, Shared_PathBody, owner) &&
    AT(S450, x90, Shared_PathBody, target) && AT(S450, x94, Shared_PathBody, x94) && AT(S450, xa8, Shared_PathBody, xa8) &&
    AT(S450, xaa, Shared_PathBody, xaa) && AT(S450, xab, Shared_PathBody, has_goal) && AT(S450, xac, Shared_PathBody, xac) &&
    AT(S450, pad, Shared_PathBody, xad) && AT(S450, xb0, Shared_PathBody, xb0) && AT(S450, xb4, Shared_PathBody, post_set) &&
    sizeof(S450) == sizeof(Shared_PathBody));
SAME_LAYOUT(Own, AT(Own, o, Shared_CellLink, self) && AT(Own, a, Shared_CellLink, cell) && AT(Own, b, Shared_CellLink, prev) &&
    AT(Own, c, Shared_CellLink, next) && sizeof(Own) == sizeof(Shared_CellLink));
SAME_LAYOUT(Character, AT(Character, x48, Shared_Character, sin_yaw) && AT(Character, x68, Shared_Character, xform) && AT(Character, xbc, Shared_Character, progress) &&
    AT(Character, xc0, Shared_Character, power) && AT(Character, xc4, Shared_Character, char_type) && AT(Character, xc8, Shared_Character, spawner) &&
    AT(Character, m0e0, Shared_Character, anim) && AT(Character, x232, Shared_Character, alliance_group) && AT(Character, f233, Shared_Character, flags233) &&
    AT(Character, f234, Shared_Character, flags234) && AT(Character, f235, Shared_Character, flags235) && AT(Character, f236, Shared_Character, flags236) &&
    AT(Character, x237, Shared_Character, kill_flag) && AT(Character, f239, Shared_Character, flags239) && AT(Character, f23a, Shared_Character, flags23a) &&
    AT(Character, f23b, Shared_Character, flags23b) && AT(Character, x23c, Shared_Character, x23c) && AT(Character, hang_time, Shared_Character, hang_time) &&
    AT(Character, m24c, Shared_Character, activity) && AT(Character, m2d8, Shared_Character, walk_activity) && AT(Character, f308, Shared_Character, flags308) &&
    AT(Character, x30c, Shared_Character, state30c) && AT(Character, m310, Shared_Character, health) && AT(Character, m450, Shared_Character, path) &&
    AT(Character, x51c, Shared_Character, crowd_key) && AT(Character, x520, Shared_Character, crowd) && AT(Character, x524, Shared_Character, chain_self) &&
    AT(Character, x528, Shared_Character, prev_in_crowd) && AT(Character, x52c, Shared_Character, next_in_crowd) && AT(Character, x530, Shared_Character, queue_count) &&
    AT(Character, x534, Shared_Character, queue) && AT(Character, x538, Shared_Character, queue_room) && AT(Character, x53c, Shared_Character, order_cur) &&
    AT(Character, x540, Shared_Character, order_idle) && AT(Character, x544, Shared_Character, order_next) && AT(Character, x548, Shared_Character, combat_mgr) &&
    AT(Character, x54c, Shared_Character, input_order) && AT(Character, x550, Shared_Character, x550) && AT(Character, x560, Shared_Character, reaction_table) &&
    AT(Character, m564, Shared_Character, ladder) && AT(Character, m570, Shared_Character, nearby) && AT(Character, m578, Shared_Character, nearby_dist2) &&
    AT(Character, x580, Shared_Character, nearby_count) && AT(Character, x584, Shared_Character, nearby_max) && AT(Character, m588, Shared_Character, enemies) &&
    AT(Character, m590, Shared_Character, enemy_dist2) && AT(Character, x598, Shared_Character, enemy_count) && AT(Character, x59c, Shared_Character, enemy_max) &&
    AT(Character, x5a4, Shared_Character, x5a4) && AT(Character, x5b4, Shared_Character, attack_target) && AT(Character, x5b8, Shared_Character, drop_types) &&
    AT(Character, x5bc, Shared_Character, drop_count) && AT(Character, x5c0, Shared_Character, aim_target) && AT(Character, x5cc, Shared_Character, loaded) &&
    AT(Character, f5d0, Shared_Character, flags5d0) && AT(Character, f5d1, Shared_Character, flags5d1) && AT(Character, x5e4, Shared_Character, last_attacker) &&
    AT(Character, x5f0, Shared_Character, x5f0) && AT(Character, m5f4, Shared_Character, weapon_kind) && AT(Character, x5fc, Shared_Character, missile_hits) &&
    AT(Character, x5fd, Shared_Character, incoming) && AT(Character, x5fe, Shared_Character, failed_count) && AT(Character, x604, Shared_Character, prev_free) &&
    AT(Character, x608, Shared_Character, next_free) && AT(Character, x60c, Shared_Character, x60c) && AT(Character, m610, Shared_Character, link) &&
    AT(Character, x620, Shared_Character, pool) && AT(Character, xe3c, Shared_Character, pool.used) && AT(Character, me40, Shared_Character, highlights) &&
    AT(Character, xe6c, Shared_Character, xe6c) && AT(Character, xe70, Shared_Character, xe70) && AT(Character, xe80, Shared_Character, xe80) &&
    AT(Character, xe84, Shared_Character, can_jump) && AT(Character, xe85, Shared_Character, xe85));
