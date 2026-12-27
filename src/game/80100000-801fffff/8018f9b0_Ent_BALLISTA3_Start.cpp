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
void SoundHook_OnObjectSound_stub(Lis **);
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
    SoundHook_OnObjectSound_stub(&q->sound);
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
    char p0[0x48]; f32 pos_x, pos_y, pos_z; char p54[4]; f32 start_yaw; char p5c[0x68 - 0x5c]; V4 use_offset;
    char p78[0xc4 - 0x78]; unsigned int shots_per_load; char pc8[0xd4 - 0xc8]; unsigned int load_count; char pd8[0xe4 - 0xd8]; int destroyed_master; u8 has_rigid_body;
    char pe9[0xf4 - 0xe9]; u8 has_flipbook; char pf5[3]; int flipbook_index; char pfc[0x10c - 0xfc];
    f32 pitch, yaw, x114, x118; int x11c, x120; u8 x124, x125; char p126[0x164 - 0x126]; V4 use_point;
    char p174[0x1a0 - 0x174]; unsigned int shots_left, loads_left; char p1a8[0x1b0 - 0x1a8]; u8 on_display, hidden; char p1b2[2]; unsigned int body; int muzzle_index;
    void Start();
};
void Ent_BALLISTA3::Start() {
    pitch = 0.0f;
    yaw = start_yaw;
    {
        f32 a, s, vx, vy, vz, vw, c;
        a = yaw;
        vx = use_offset.x;
        vy = use_offset.y;
        vz = use_offset.z;
        vw = use_offset.w;
        s = cos(a);
        c = sin(a);
        {
            f32 rx = vx * s + vz * c;
            f32 rz = vx * -c + vz * s;
            rx += pos_x;
            vy += pos_y;
            rz += pos_z;
            use_point = V4(rx, vy, rz, vw);
        }
    }
    x114 = pitch;
    x118 = yaw;
    x120 = 0;
    x11c = 0;
    x124 = 0;
    x125 = 0;
    muzzle_index = 0;
    loads_left = load_count;
    if (loads_left) loads_left--;
    shots_left = shots_per_load;
    if (shots_per_load == 0) shots_left = 10;
    if (on_display) {
        HealthBars_Remove(sda_m7504 + 0xcd4, this);
        on_display = 0;
    }
    if (has_rigid_body) {
        B(body);
        ((u8 *)*(Q **)D_8038d280)[body * 0xa4 + 0x55] = 0;
    }
    if (has_flipbook) {
        Q2 *q = &D_80359ce0.flipbooks[flipbook_index];
        q->active = 1;
        Flipbook_Restart(q);
        Flipbook_Pause(q);
    }
    Entity_set_enabled(this, 1);
    hidden = 0;
    Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, destroyed_master), 0);
    Ent_BALLISTA3_UpdateLinkedEntity(this);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "match/as_ent_classes.h"
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ent_BALLISTA3, AT(Ent_BALLISTA3, pos_x, Shared_Ent_BALLISTA3, pos) && AT(Ent_BALLISTA3, start_yaw, Shared_Ent_BALLISTA3, start_yaw) &&
    AT(Ent_BALLISTA3, use_offset, Shared_Ent_BALLISTA3, use_offset) && AT(Ent_BALLISTA3, shots_per_load, Shared_Ent_BALLISTA3, shots_per_load) &&
    AT(Ent_BALLISTA3, load_count, Shared_Ent_BALLISTA3, load_count) && AT(Ent_BALLISTA3, destroyed_master, Shared_Ent_BALLISTA3, destroyed_master) &&
    AT(Ent_BALLISTA3, has_rigid_body, Shared_Ent_BALLISTA3, has_rigid_body) && AT(Ent_BALLISTA3, has_flipbook, Shared_Ent_BALLISTA3, has_flipbook) &&
    AT(Ent_BALLISTA3, flipbook_index, Shared_Ent_BALLISTA3, flipbook_index) && AT(Ent_BALLISTA3, pitch, Shared_Ent_BALLISTA3, pitch) &&
    AT(Ent_BALLISTA3, yaw, Shared_Ent_BALLISTA3, yaw) && AT(Ent_BALLISTA3, x114, Shared_Ent_BALLISTA3, x114) &&
    AT(Ent_BALLISTA3, x118, Shared_Ent_BALLISTA3, x118) && AT(Ent_BALLISTA3, x11c, Shared_Ent_BALLISTA3, x11c) &&
    AT(Ent_BALLISTA3, x120, Shared_Ent_BALLISTA3, x120) && AT(Ent_BALLISTA3, x124, Shared_Ent_BALLISTA3, x124) &&
    AT(Ent_BALLISTA3, x125, Shared_Ent_BALLISTA3, x125) && AT(Ent_BALLISTA3, use_point, Shared_Ent_BALLISTA3, use_point) &&
    AT(Ent_BALLISTA3, shots_left, Shared_Ent_BALLISTA3, shots_left) && AT(Ent_BALLISTA3, loads_left, Shared_Ent_BALLISTA3, loads_left) &&
    AT(Ent_BALLISTA3, on_display, Shared_Ent_BALLISTA3, on_display) && AT(Ent_BALLISTA3, hidden, Shared_Ent_BALLISTA3, hidden) &&
    AT(Ent_BALLISTA3, body, Shared_Ent_BALLISTA3, body) && AT(Ent_BALLISTA3, muzzle_index, Shared_Ent_BALLISTA3, muzzle_index));
