/* Character_ctor @ 8003fa74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: stores the Character vtable 803164dc at 8003fb14, the one the destructor 8004036c (Character_dtor) puts back;
   layout and class name from character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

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
void WeaponVolume_ctor(void *);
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
#include "include/shared/entity_base.h"
struct EntityInterface : EntityBase {
    virtual int vm2();
    virtual ~EntityInterface();
#include "include/shared/entity_interface_slots.h"
    s16 x4, x6; int x8, xc; s16 x10; F12 f12; u8 p13; f32 x14, x18, x1c; f32 p20; f32 x24, x28, x2c; f32 p30; V3 x34; f32 p40; u8 x44; u8 p45[3];
    EntityInterface() : x4(0), x6(0), x8(0), xc(0), x10(0), x14(0.0f), x18(0.0f), x1c(0.0f), x44(1) { x24 = 0.0f; x28 = 0.0f; x2c = 0.0f; x34.x = 0.0f; x34.y = -30.0f; x34.z = 0.0f; }
};
struct Q48 { f32 a, b, c, d; Q48() : c(0.0f) {} };
struct ActorAnimView { char p0[0xe8]; V3 xe8; char pf4[0x144 - 0xf4]; f32 x144, x148; char p14c[4]; ActorAnimView(); };
struct F233 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; F233() : a6(1), a7(0) {} };
struct S2d8b { int a; S2d8b() : a(0xd3) {} };
struct S2d8 : S2d8b { int b; void *c; S2d8() { a = 0xd3; b = 0; c = 0; } };
struct Tactics { char p[0x140]; Tactics(); };
struct H76 { u16 h0 : 1, h1 : 1, h2 : 1, h3 : 1, h4 : 1, h5 : 1, h6 : 1, h7 : 1, h8 : 1, h9 : 1, r : 6; H76() : h0(1) {} };
struct S450b {
    int x0, links, x8; char p0c[0x50 - 0xc]; f32 x, y, z; char p5c[0x70 - 0x5c]; S450b *self;
    S450b() : links(0), x8(0), self(0) { x = 2000.0f; y = 2000.0f; z = 2000.0f; }
};
struct S450 : S450b {
    u16 p74; H76 f76;
    char p78[0x8c - 0x78]; int owner, target; s8 slot; char p95[0xa8 - 0x95]; s16 goal_region; u8 last_point, has_goal, pass_by_radius; u8 pad; f32 unread_b0; u8 post_set; char pb5[0xcc - 0xb5];
    S450() : owner(0), target(0), slot(-1), goal_region(-2), last_point(0), has_goal(0), pass_by_radius(1), unread_b0(0.0f) {}
};
struct M564 {
    int a, b; F8 f0, f1; u8 p[2];
    void Reset() { a = 0; b = 0; f0.a1 = 0; f0.a2 = 0; f0.a7 = 0; f0.a5 = 0; f0.a3 = 0; f0.a4 = 0; f1.a0 = 0; f1.a1 = 0; f0.a6 = 0; f1.a2 = 0; }
};
struct P8 { int a, b; };
struct M5f4 { char p[8]; };
struct Own { void *o; int a, b, c; };
struct Me40 { char p[0x2c]; };
struct Character : EntityInterface {
    virtual ~Character();
    Q48 sin_yaw;
    char p58[0x68 - 0x58];
    M44 xform;
    char pa8[0xbc - 0xa8];
    int progress;
    int power;
    int char_type;
    int spawn_point;
    char pcc[0xe0 - 0xcc];
    ActorAnimView m0e0;
    char p230[0x232 - 0x230];
    u8 alliance_group;
    F233 f233;
    F8 f234;
    F8 f235;
    F8 f236;
    u8 kill_flag;
    char p238[0x239 - 0x238];
    F8 f239;
    F8 f23a;
    F8 f23b;
    f32 nearness_unread;
    u8 hang_time;
    char p241[0x24c - 0x241];
    char m24c[0x2d8 - 0x24c];
    S2d8 m2d8;
    char p2e4[0x308 - 0x2e4];
    F8 f308;
    char p309[0x30c - 0x309];
    u8 state30c;
    char p30d[0x310 - 0x30d];
    Tactics m310;
    S450 m450;
    int crowd_key;
    int crowd;
    void *chain_self;
    int prev_in_crowd;
    int next_in_crowd;
    u8 queue_count;
    char p531[0x534 - 0x531];
    int queue;
    int queue_room;
    int order_cur;
    int order_idle;
    int order_next;
    int combat_mgr;
    int input_order;
    int order_unused;
    char p554[0x560 - 0x554];
    int reaction_table;
    M564 m564;
    P8 m570;
    P8 m578;
    int nearby_count;
    int nearby_max;
    P8 m588;
    P8 m590;
    int enemy_count;
    int enemy_max;
    char p5a0[0x5a4 - 0x5a0];
    V3 push;
    char p5b0[0x5b4 - 0x5b0];
    int attack_target;
    u8 drop_types[4];
    int drop_count;
    int aim_target;
    char p5c4[0x5cc - 0x5c4];
    int loaded;
    F8 f5d0;
    F8 f5d1;
    char p5d2[0x5e4 - 0x5d2];
    int last_attacker;
    char p5e8[0x5f0 - 0x5e8];
    int aimed_entity;
    M5f4 m5f4;
    u8 missile_hits;
    u8 incoming;
    u8 failed_count;
    char p5ff[0x604 - 0x5ff];
    int prev_free;
    int next_free;
    void *prev_cell;
    Own m610;
    u8 pool[0x81c];
    int used;
    Me40 me40;
    u8 sliding;
    char pe6d[0xe70 - 0xe6d];
    V3 slide_velocity;
    char pe7c[0xe80 - 0xe7c];
    f32 xe80;
    u8 can_jump;
    u8 pushed_by_slope;
    Character();
    void Clear() { for (int k = 0; k < 0x81c; k++) pool[k] = 0; }
};
Character::Character() : char_type(0x55) {
    S450 *s = &m450;
    SetActive__4PathFb(s, 0);
    s->f76.h3 = 0;
    s->f76.h6 = 0;
    s->f76.h5 = 1;
    s->f76.h8 = 0;
    s->f76.h7 = 1;
    s->f76.h9 = 0;
    s->target = 0;
    s->self = s;
    Stop__4PathFv(s);
    chain_self = 0;
    prev_in_crowd = 0;
    next_in_crowd = 0;
    queue = 0;
    queue_room = 0;
    order_cur = 0;
    m564.Reset();
    m570.a = 0;
    m570.b = 0;
    m578.a = 0;
    m578.b = 0;
    m588.a = 0;
    m588.b = 0;
    m590.a = 0;
    m590.b = 0;
    aim_target = 0;
    last_attacker = 0;
    WeaponVolume_ctor(&m5f4);
    m610.o = this;
    m610.a = 0;
    m610.b = 0;
    m610.c = 0;
    __ct__10HighlightsFPv(&me40, this);
    void *t;
    sin_yaw.a = 1.0f;
    sin_yaw.b = 0.0f;
    sin_yaw.c = 0.0f;
    sin_yaw.d = 1.0f;
    progress = 0;
    power = 0;
    queue_count = 0;
    f233.a0 = 1;
    f239.a2 = 0;
    f308.a0 = 0;
    f308.a1 = 0;
    f308.a4 = 0;
    f234.a0 = 0;
    hang_time = 0;
    spawn_point = 0;
    Activities_InitSlot(m24c, this);
    m0e0.xe8.x = 0.0f;
    m0e0.xe8.y = 1.0f;
    m0e0.xe8.z = 0.0f;
    enemy_count = 0;
    nearby_count = 0;
    alliance_group = 0x16;
    crowd_key = 0;
    crowd = 0;
    chain_self = this;
    used = -((unsigned)pool & 0xf) & 0xf;
    Clear();
    x34.Set(0.0f, -30.0f, 0.0f);
    push.Set(0.0f, 0.0f, 0.0f);
    f236.a5 = 0;
    f236.a6 = 0;
    f235.a1 = 0;
    f235.a2 = 0;
    f235.a3 = 0;
    f23a.a2 = 0;
    f5d0.a0 = 0;
    aim_target = 0;
    aimed_entity = 0;
    m450.post_set = 0;
    f234.a3 = 0;
    f234.a1 = 0;
    f235.a0 = 0;
    loaded = 0;
    f5d0.a1 = 0;
    f5d0.a2 = 0;
    f233.a3 = 0;
    f233.a1 = 0;
    f23a.a1 = 0;
    f239.a1 = 0;
    f236.a0 = 0;
    f23a.a0 = 0;
    kill_flag = 0;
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
    missile_hits = 0;
    incoming = 0;
    failed_count = 0;
    f5d0.a4 = 0;
    f5d0.a6 = 0;
    f5d0.a5 = 0;
    f5d0.a7 = 0;
    f5d0.a3 = 0;
    last_attacker = 0;
    f235.a4 = 0;
    f239.a4 = 0;
    f235.a5 = 0;
    f235.a6 = 0;
    f235.a7 = 1;
    f239.a6 = 0;
    f239.a7 = 0;
    f233.a4 = 0;
    f5d1.a3 = 0;
    attack_target = 0;
    push.Set(0.0f, 0.0f, 0.0f);
    f236.a3 = 0;
    for (u8 k = 0; k < 4; k++) drop_types[k] = 0;
    drop_count = 0;
    Tactics_Init(&m310, this);
    t = sda_m7538;
    CellLink_Insert(&m610, t);
    prev_cell = t;
    order_idle = 0;
    order_next = 0;
    combat_mgr = 0;
    input_order = 0;
    reaction_table = 0;
    order_unused = 0;
    m564.Reset();
    nearness_unread = -6.0f;
    m2d8.c = this;
    state30c = 0;
    sliding = 0;
    slide_velocity.x = 0.0f;
    slide_velocity.y = 0.0f;
    slide_velocity.z = 0.0f;
    xe80 = 0.0f;
    pushed_by_slope = 0;
    can_jump = 0;
    f233.a2 = 0;
    next_free = 0;
    prev_free = 0;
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
    xform = D_8034c0fc;
    enemy_max = 5;
    nearby_max = MAX_NEIGHBOURS;
    PtrArray_Alloc_character_b(&m588, enemy_max, 0);
    PtrArray_Alloc_character(&m590, enemy_max, 0);
    PtrArray_Alloc_character_b(&m570, nearby_max, 0);
    PtrArray_Alloc_character(&m578, nearby_max, 0);
    m0e0.x144 = 0.0f;
    m0e0.x148 = 3.4028235e+38f;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Tactics, sizeof(Tactics) == sizeof(Shared_Health));
SAME_LAYOUT(S450b, AT(S450b, x0, Shared_PathBody, x0) && AT(S450b, links, Shared_PathBody, links) && AT(S450b, x8, Shared_PathBody, x8) &&
    AT(S450b, x, Shared_PathBody, goal.x) && AT(S450b, y, Shared_PathBody, goal.y) && AT(S450b, z, Shared_PathBody, goal.z) &&
    AT(S450b, self, Shared_PathBody, x70));
SAME_LAYOUT(S450, AT(S450, p74, Shared_PathBody, goal_area) && AT(S450, f76, Shared_PathBody, flags76) && AT(S450, owner, Shared_PathBody, owner) &&
    AT(S450, target, Shared_PathBody, target) && AT(S450, slot, Shared_PathBody, slot) && AT(S450, goal_region, Shared_PathBody, goal_region) &&
    AT(S450, last_point, Shared_PathBody, last_point) && AT(S450, has_goal, Shared_PathBody, has_goal) && AT(S450, pass_by_radius, Shared_PathBody, pass_by_radius) &&
    AT(S450, pad, Shared_PathBody, xad) && AT(S450, unread_b0, Shared_PathBody, unread_b0) && AT(S450, post_set, Shared_PathBody, post_set) &&
    sizeof(S450) == sizeof(Shared_PathBody));
SAME_LAYOUT(Own, AT(Own, o, Shared_CellLink, self) && AT(Own, a, Shared_CellLink, cell) && AT(Own, b, Shared_CellLink, prev) &&
    AT(Own, c, Shared_CellLink, next) && sizeof(Own) == sizeof(Shared_CellLink));
SAME_LAYOUT(Character, AT(Character, sin_yaw, Shared_Character, sin_yaw) && AT(Character, xform, Shared_Character, xform) && AT(Character, progress, Shared_Character, progress) &&
    AT(Character, power, Shared_Character, power) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, spawn_point, Shared_Character, spawn_point) &&
    AT(Character, m0e0, Shared_Character, anim) && AT(Character, alliance_group, Shared_Character, alliance_group) && AT(Character, f233, Shared_Character, flags233) &&
    AT(Character, f234, Shared_Character, flags234) && AT(Character, f235, Shared_Character, flags235) && AT(Character, f236, Shared_Character, flags236) &&
    AT(Character, kill_flag, Shared_Character, kill_flag) && AT(Character, f239, Shared_Character, flags239) && AT(Character, f23a, Shared_Character, flags23a) &&
    AT(Character, f23b, Shared_Character, flags23b) && AT(Character, nearness_unread, Shared_Character, nearness_unread) && AT(Character, hang_time, Shared_Character, hang_time) &&
    AT(Character, m24c, Shared_Character, activity) && AT(Character, m2d8, Shared_Character, walk_activity) && AT(Character, f308, Shared_Character, flags308) &&
    AT(Character, state30c, Shared_Character, state30c) && AT(Character, m310, Shared_Character, health) && AT(Character, m450, Shared_Character, path) &&
    AT(Character, crowd_key, Shared_Character, crowd_key) && AT(Character, crowd, Shared_Character, crowd) && AT(Character, chain_self, Shared_Character, chain_self) &&
    AT(Character, prev_in_crowd, Shared_Character, prev_in_crowd) && AT(Character, next_in_crowd, Shared_Character, next_in_crowd) && AT(Character, queue_count, Shared_Character, queue_count) &&
    AT(Character, queue, Shared_Character, queue) && AT(Character, queue_room, Shared_Character, queue_room) && AT(Character, order_cur, Shared_Character, order_cur) &&
    AT(Character, order_idle, Shared_Character, order_idle) && AT(Character, order_next, Shared_Character, order_next) && AT(Character, combat_mgr, Shared_Character, combat_mgr) &&
    AT(Character, input_order, Shared_Character, input_order) && AT(Character, order_unused, Shared_Character, order_unused) && AT(Character, reaction_table, Shared_Character, reaction_table) &&
    AT(Character, m564, Shared_Character, ladder) && AT(Character, m570, Shared_Character, nearby) && AT(Character, m578, Shared_Character, nearby_dist2) &&
    AT(Character, nearby_count, Shared_Character, nearby_count) && AT(Character, nearby_max, Shared_Character, nearby_max) && AT(Character, m588, Shared_Character, enemies) &&
    AT(Character, m590, Shared_Character, enemy_dist2) && AT(Character, enemy_count, Shared_Character, enemy_count) && AT(Character, enemy_max, Shared_Character, enemy_max) &&
    AT(Character, push, Shared_Character, push) && AT(Character, attack_target, Shared_Character, attack_target) && AT(Character, drop_types, Shared_Character, drop_types) &&
    AT(Character, drop_count, Shared_Character, drop_count) && AT(Character, aim_target, Shared_Character, aim_target) && AT(Character, loaded, Shared_Character, loaded) &&
    AT(Character, f5d0, Shared_Character, flags5d0) && AT(Character, f5d1, Shared_Character, flags5d1) && AT(Character, last_attacker, Shared_Character, last_attacker) &&
    AT(Character, aimed_entity, Shared_Character, aimed_entity) && AT(Character, m5f4, Shared_Character, weapon_kind) && AT(Character, missile_hits, Shared_Character, missile_hits) &&
    AT(Character, incoming, Shared_Character, incoming) && AT(Character, failed_count, Shared_Character, failed_count) && AT(Character, prev_free, Shared_Character, prev_free) &&
    AT(Character, next_free, Shared_Character, next_free) && AT(Character, prev_cell, Shared_Character, prev_cell) && AT(Character, m610, Shared_Character, link) &&
    AT(Character, pool, Shared_Character, pool) && AT(Character, used, Shared_Character, pool.used) && AT(Character, me40, Shared_Character, highlights) &&
    AT(Character, sliding, Shared_Character, sliding) && AT(Character, slide_velocity, Shared_Character, slide_velocity) && AT(Character, xe80, Shared_Character, slide_time) &&
    AT(Character, can_jump, Shared_Character, can_jump) && AT(Character, pushed_by_slope, Shared_Character, pushed_by_slope));
