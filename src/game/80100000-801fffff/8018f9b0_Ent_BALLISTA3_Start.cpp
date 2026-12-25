/* 8018f9b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__13Ent_BALLISTA3Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct Lis { virtual void l0(); virtual void l1(); virtual void l2(); virtual void notify(V4 *, int); };
struct M { char p[0xc]; f32 tx; char p10[0xc]; f32 ty; char p20[0xc]; f32 tz; };
struct Q {
    char p0[8]; Lis *sound; u8 sound_wanted; char pd[0x14 - 0xd]; M *matrices; char p18[0x54 - 0x18]; u8 visible, playing; char p56[0x64 - 0x56];
    f32 matrix_tx; char p68[0xc]; f32 matrix_ty; char p78[0xc]; f32 matrix_tz; char p88[0x98 - 0x88]; u8 has_matrix; char p99[0xa4 - 0x99];
};
struct Q2 { char p[0x65]; u8 active; char p66[2]; };
extern "C" {
extern char D_8038d280[];
extern struct ModelTables { char p0[0x170]; Q2 *flipbooks; } D_80359ce0;
extern char D_8035b330[];
extern char *sda_m7504;
void RigidBody_Reset(Q *);
void fn_8015f5b0(Lis **);
double cos(double);
double sin(double);
void HealthBars_Remove(void *, void *);
void Flipbook_Restart(Q2 *);
void Flipbook_Pause(Q2 *);
void *EntityManager_get_entity_mapped(void *, int);
void Entity_set_enabled(void *, int);
}
static inline void B(unsigned int i) {
    Q *q = &(*(Q **)D_8038d280)[i];
    RigidBody_Reset(q);
    q->visible = 1;
    q->playing = 1;
    fn_8015f5b0(&q->sound);
    q->sound_wanted = 1;
    if (q->sound) {
        V4 v;
        f32 w;
        if (!q->has_matrix) {
            v = V4(q->matrices->tx, q->matrices->ty, q->matrices->tz, w);
        } else {
            v = V4(q->matrix_tx, q->matrix_ty, q->matrix_tz, w);
        }
        q->sound->notify(&v, 0);
    }
}
static inline V4 rotY(V4 v, f32 a) {
    f32 s = cos(a);
    f32 c = sin(a);
    return V4(v.x * s + v.z * c, v.y, v.x * -c + v.z * s, v.w);
}
struct Ent_BALLISTA3;
extern "C" void Ent_BALLISTA3_UpdateLinkedEntity(Ent_BALLISTA3 *);
struct Ent_BALLISTA3 {
    char p0[0x48]; f32 x48, x4c, x50; char p54[4]; f32 x58; char p5c[0x68 - 0x5c]; V4 x68;
    char p78[0xc4 - 0x78]; unsigned int xc4; char pc8[0xd4 - 0xc8]; unsigned int xd4; char pd8[0xe4 - 0xd8]; int xe4; u8 xe8;
    char pe9[0xf4 - 0xe9]; u8 xf4; char pf5[3]; int xf8; char pfc[0x10c - 0xfc];
    f32 x10c, x110, x114, x118; int x11c, x120; u8 x124, x125; char p126[0x164 - 0x126]; V4 x164;
    char p174[0x1a0 - 0x174]; unsigned int x1a0, x1a4; char p1a8[0x1b0 - 0x1a8]; u8 x1b0, x1b1; char p1b2[2]; unsigned int x1b4; int x1b8;
    void Start();
};
void Ent_BALLISTA3::Start() {
    x10c = 0.0f;
    x110 = x58;
    {
        f32 a, s, vx, vy, vz, vw, c;
        a = x110;
        vx = x68.x;
        vy = x68.y;
        vz = x68.z;
        vw = x68.w;
        s = cos(a);
        c = sin(a);
        {
            f32 rx = vx * s + vz * c;
            f32 rz = vx * -c + vz * s;
            rx += x48;
            vy += x4c;
            rz += x50;
            x164 = V4(rx, vy, rz, vw);
        }
    }
    x114 = x10c;
    x118 = x110;
    x120 = 0;
    x11c = 0;
    x124 = 0;
    x125 = 0;
    x1b8 = 0;
    x1a4 = xd4;
    if (x1a4) x1a4--;
    x1a0 = xc4;
    if (xc4 == 0) x1a0 = 10;
    if (x1b0) {
        HealthBars_Remove(sda_m7504 + 0xcd4, this);
        x1b0 = 0;
    }
    if (xe8) {
        B(x1b4);
        ((u8 *)*(Q **)D_8038d280)[x1b4 * 0xa4 + 0x55] = 0;
    }
    if (xf4) {
        Q2 *q = &D_80359ce0.flipbooks[xf8];
        q->active = 1;
        Flipbook_Restart(q);
        Flipbook_Pause(q);
    }
    Entity_set_enabled(this, 1);
    x1b1 = 0;
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, xe4), 0);
    Ent_BALLISTA3_UpdateLinkedEntity(this);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_BALLISTA3, AT(Ent_BALLISTA3, x48, Shared_Ent_BALLISTA3, pos) && AT(Ent_BALLISTA3, x58, Shared_Ent_BALLISTA3, x58) &&
    AT(Ent_BALLISTA3, x68, Shared_Ent_BALLISTA3, use_offset) && AT(Ent_BALLISTA3, xc4, Shared_Ent_BALLISTA3, shots_per_load) &&
    AT(Ent_BALLISTA3, xd4, Shared_Ent_BALLISTA3, load_count) && AT(Ent_BALLISTA3, xe4, Shared_Ent_BALLISTA3, xe4) &&
    AT(Ent_BALLISTA3, xe8, Shared_Ent_BALLISTA3, xe8) && AT(Ent_BALLISTA3, xf4, Shared_Ent_BALLISTA3, xf4) &&
    AT(Ent_BALLISTA3, xf8, Shared_Ent_BALLISTA3, xf8) && AT(Ent_BALLISTA3, x10c, Shared_Ent_BALLISTA3, pitch) &&
    AT(Ent_BALLISTA3, x110, Shared_Ent_BALLISTA3, yaw) && AT(Ent_BALLISTA3, x114, Shared_Ent_BALLISTA3, x114) &&
    AT(Ent_BALLISTA3, x118, Shared_Ent_BALLISTA3, x118) && AT(Ent_BALLISTA3, x11c, Shared_Ent_BALLISTA3, x11c) &&
    AT(Ent_BALLISTA3, x120, Shared_Ent_BALLISTA3, x120) && AT(Ent_BALLISTA3, x124, Shared_Ent_BALLISTA3, x124) &&
    AT(Ent_BALLISTA3, x125, Shared_Ent_BALLISTA3, x125) && AT(Ent_BALLISTA3, x164, Shared_Ent_BALLISTA3, use_point) &&
    AT(Ent_BALLISTA3, x1a0, Shared_Ent_BALLISTA3, shots_left) && AT(Ent_BALLISTA3, x1a4, Shared_Ent_BALLISTA3, loads_left) &&
    AT(Ent_BALLISTA3, x1b0, Shared_Ent_BALLISTA3, on_display) && AT(Ent_BALLISTA3, x1b1, Shared_Ent_BALLISTA3, hidden) &&
    AT(Ent_BALLISTA3, x1b4, Shared_Ent_BALLISTA3, body) && AT(Ent_BALLISTA3, x1b8, Shared_Ent_BALLISTA3, muzzle_index));
