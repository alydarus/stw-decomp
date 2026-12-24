/* fn_801283a0 @ 801283a0  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Carbon (draft); cleanup: Claude Opus 5.5; independent review: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
   Xbox partner 0xc6fe0 (tier B). V4 members follow out-of-line Xbox methods: V4(x,y,z) 0x1ad190, operator- 0x1ad760 (returns a new vector),
   rotY 0x1ada20 (x saved before cos/sin; name as in include/include/game/inl_shared.h), magXZ2 0x1ad550 (thiscall, returns x*x + z*z;
   the name describes that body; inlining the expression by hand gives 294 words, so the call boundary is real).
   Names from include/include: Character pos (+0x14..+0x20, pos_w lane), yaw (+0x50), flags233 (+0x233, 0x40 = DEAD), Health at +0x310
   (stats +0x0, hp +0xa), combat_mgr (+0x548); CombatManager navigator (+0x104), melee_flag (+0x11c); BattleStats max_health (+0x52,
   read with lha here and movsx on Xbox, so s16); EntityManager (only its address is used here). Navigator object = T_80125414
   (fn_80125414, 0xd0 bytes); grid entries from Grid_GetCellsInRadius = S_80071c04 (list head +0x100, next +0x61c; at most 3x3 cells for r = 12).
   The navigator target test T_80125414::x2c_x98 (order_flags +0x3c bit 0x08 ? handle +0x98 looked up with EntityManager_get_entity_mapped and
   virtual slot 42 at vtable +0xb0, VO::s42 from the shared include/match/N1/vt.h : +0x2c) is the inline the ring posts 8002a10c etc. use;
   its result is only compared with self->x80, so it is void *. Other names are offsets/addresses. */
#include "match/ctx.h"
#include "match/N1/vt.h"

extern "C" {
f64 cos(f64);
f64 sin(f64);
}

struct P_80071c04 {
    f32 x, y, z, w;
    P_80071c04() {}
    P_80071c04(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct S_80071c04 {
    u8 pad0[0x100];
    void *first;
};
struct V4_801283a0 : P_80071c04 {
    V4_801283a0() {}
    V4_801283a0(f32 vx, f32 vy, f32 vz) : P_80071c04(vx, vy, vz) {}
    V4_801283a0 operator-(const V4_801283a0 &o) const { return V4_801283a0(x - o.x, y - o.y, z - o.z); }
    void rotY(f32 a) {
        f32 t = x;
        f32 c = cos(a);
        f32 s = sin(a);
        x = x * c + z * s;
        z = t * -s + z * c;
    }
    f32 magXZ2() const { return x * x + z * z; }
};

struct Character_801283a0;
struct Character;

struct Nav_3c {
    u8 : 4;
    u8 b4 : 1; /* only bit 0x08 is read here */
    u8 : 3;
};

struct T_80125414 {
    u8 pad0[0x2c];
    Character *target;
    u8 pad30[0x3c - 0x30];
    Nav_3c order_flags;
    u8 pad3d[0x98 - 0x3d];
    u32 wantedId;
    u8 pad9c[0xd0 - 0x9c];
    inline void *x2c_x98();
};

struct CombatManager_801283a0 {
    u8 pad0[0x104];
    T_80125414 *navigator;
    u8 pad108[0x11c - 0x108];
    s32 melee_flag;
};

struct BattleStats_801283a0 {
    u8 pad0[0x52];
    s16 max_health;
};

struct Flags233_801283a0 {
    u8 b0 : 1;
    u8 dead : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6_7 : 2;
};

struct Character_801283a0 {
    u8 pad0[0x14];
    V4_801283a0 pos;
    u8 pad24[0x50 - 0x24];
    f32 yaw;
    u8 pad54[0x233 - 0x54];
    Flags233_801283a0 flags233;
    u8 pad234[0x310 - 0x234];
    BattleStats_801283a0 *stats;
    u8 pad314[0x31a - 0x314];
    s16 hp;
    u8 pad31c[0x548 - 0x31c];
    CombatManager_801283a0 *combat_mgr;
    u8 pad54c[0x588 - 0x54c];
    Character_801283a0 **enemies;
    u8 pad58c[0x598 - 0x58c];
    s32 enemy_count;
    u8 pad59c[0x61c - 0x59c];
    Character_801283a0 *next_in_cell;

    bool dead() const { return flags233.dead; }
};


struct T_801283a0 {
    u8 pad0[0x24];
    Character_801283a0 *owner;
    u8 pad28[0x2c - 0x28];
    Character_801283a0 *target;
    u8 pad30[0x80 - 0x30];
    Character_801283a0 *named_target;
};

struct EntityManager;

extern "C" {
extern EntityManager D_8035b330;
extern void *D_80478748;
VO *EntityManager_get_entity_mapped(EntityManager *, u32);
bool fn_8012b0ac(T_801283a0 *, Character_801283a0 *, f32);
void fn_80125968(T_801283a0 *, Character_801283a0 *, s32, f32);
void Speech_say_line8_if_near(Character_801283a0 *);
void Grid_GetCellsInRadius(void *, const P_80071c04 *, f32, S_80071c04 **, s32, u8 *);
bool fn_8012b22c(T_801283a0 *, Character_801283a0 *, s32, s32, f32);
}

inline void *T_80125414::x2c_x98() {
    if (order_flags.b4) {
        if (wantedId != 0) {
            return EntityManager_get_entity_mapped(&D_8035b330, wantedId)->s42();
        }
        return 0;
    }
    return target;
}

extern "C" void fn_801283a0(T_801283a0 *self) {
    Character_801283a0 *e = self->named_target;
    s32 n = e->enemy_count;
    if (e->hp < (e->stats->max_health >> 2)) {
        V4_801283a0 f(0.0f, 0.0f, 1.0f);
        f.rotY(e->yaw);
        Character_801283a0 *r[3] = { 0, 0, 0 };
        Character_801283a0 *c;
        for (s32 i = 0; i < n; i++) {
            c = self->named_target->enemies[i];
            if (c != self->target && c->combat_mgr) {
                void *t = c->combat_mgr->navigator->x2c_x98();
                if (t == self->named_target && fn_8012b0ac(self, c, 144.0f)) {
                    if (!r[2]) {
                        r[2] = c;
                    }
                    f32 dz, cx, dx, cz, d;
                    Character_801283a0 *p = self->named_target;
                    cz = c->pos.z;
                    dz = cz - p->pos.z;
                    cx = c->pos.x;
                    dx = cx - p->pos.x;
                    d = dx * f.x + dz * f.z;
                    if (c->combat_mgr->melee_flag == 1) {
                        if (d <= 0.0f) {
                            Character_801283a0 *q = self->owner;
                            fn_80125968(self, c, 1, V4_801283a0(cx - q->pos.x, c->pos.y - q->pos.y, cz - q->pos.z).magXZ2());
                            Speech_say_line8_if_near(self->owner);
                            return;
                        }
                        if (d < 0.75f && !r[1]) {
                            r[1] = c;
                        }
                    } else {
                        if (d < 0.0f && (dx * dx + dz * dz) < 16.0f && !r[0]) {
                            r[0] = c;
                        }
                    }
                }
            }
        }
        if (r[0]) {
            fn_80125968(self, r[0], 1, (r[0]->pos - self->owner->pos).magXZ2());
            Speech_say_line8_if_near(self->owner);
            return;
        }
        if (r[1]) {
            fn_80125968(self, r[1], 1, (r[1]->pos - self->owner->pos).magXZ2());
            Speech_say_line8_if_near(self->owner);
            return;
        }
        if (r[2]) {
            fn_80125968(self, r[2], 1, (r[2]->pos - self->owner->pos).magXZ2());
            Speech_say_line8_if_near(self->owner);
            return;
        }
    }

    u8 k;
    S_80071c04 *g[9];
    Grid_GetCellsInRadius(D_80478748, &self->named_target->pos, 12.0f, g, 9, &k);
    Character_801283a0 *b2, *b1;
    b1 = 0;
    b2 = 0;
    f32 m2, m1;
    m1 = 100000.0f;
    m2 = m1;
    for (u8 i = 0; i < k; i++) {
        for (Character_801283a0 *c = static_cast<Character_801283a0 *>(g[i]->first); c != 0; c = c->next_in_cell) {
            if (!c->dead() && !c->flags233.b0 && fn_8012b22c(self, c, 1, 1, -1.0f)) {
                f32 cx, cz, dx, dz, d1;
                Character_801283a0 *p = self->named_target;
                cz = c->pos.z;
                dz = cz - p->pos.z;
                cx = c->pos.x;
                dx = cx - p->pos.x;
                d1 = dx * dx + dz * dz;
                if (d1 < 144.0f) {
                    f32 ex, ez;
                    Character_801283a0 *q = self->owner;
                    ez = cz - q->pos.z;
                    ex = cx - q->pos.x;
                    if (c->flags233.b5) {
                        if (d1 > 16.0f && m1 > d1) {
                            b1 = c;
                            m1 = ex * ex + ez * ez;
                        }
                    } else {
                        if (d1 > 4.0f) {
                            f32 d2 = ex * ex + ez * ez;
                            if (m2 > d2) {
                                m2 = d2;
                                b2 = c;
                            }
                        }
                    }
                }
            }
        }
    }
    if (b1) {
        fn_80125968(self, b1, 1, m1);
    } else if (b2) {
        fn_80125968(self, b2, 1, m2);
    }
}
