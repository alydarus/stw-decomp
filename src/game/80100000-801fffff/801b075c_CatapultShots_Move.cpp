/* CatapultShots_Move @ 801b075c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Debris update: every shard keeps its previous position, moves by vel*dt plus 0.5*g*dt*dt,
   picks up g*dt of vertical speed and writes an identity-plus-translation matrix into the instance array
   (0x48-byte entries, matrix at +8). Shards that have not landed and are inside the sound range of the camera
   (D_8044ac18 column 3) stop their playing sounds, become landed and fire the impact sound (0x26/0x27 by flag).
   .sdata2 values checked in the DOL: 0.5, 1.0 and 0.0.
   GC 801b0924..94c stores camera and displacement at sp+0x18 and sp+0x08; it consumes xyz in registers.
   The owner check reads the handle before comparing the owner (r4 = emitter, r5 = handle): an inline
   Voice::plays(emitter, handle) with both evaluated as arguments. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    void operator+=(const V4 &v) { x += v.x; y += v.y; z += v.z; }
    void set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    f32 mag2() const { return x * x + y * y + z * z; }
};

struct M44 {
    f32 m[4][4];
};

struct Range {
    char p0[0xc];
    f32 radius;
};

struct Emitter;

struct Voice {
    void *stream;
    char p4[0x78 - 4];
    Emitter *owner;
    char p7c[6];
    u16 busy;
    u32 handle;

    u8 plays(Emitter *e, u32 h);
};

extern "C" int fn_80264810(Voice *);

struct Emitter {
    u32 id;
    Range *range;
    u8 on : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    char p9[3];
    Voice **voice;

    u8 playing() {
        u8 r;
        if (!on) {
            r = 0;
        } else if (voice) {
            r = (*voice)->plays(this, id);
        } else {
            r = 0;
        }
        return r;
    }
};

inline u8 Voice::plays(Emitter *e, u32 h)
{
    u8 r = 0;
    if (e == owner && h == handle) {
        if (busy || (stream && (u8)fn_80264810(this)))
            r = 1;
    }
    return r;
}

struct Shard {
    V4 pos;
    V4 vel;
    V4 prev;
    Shard *next;
    char p34[0x4c - 0x34];
    Emitter snd;
    Emitter *snd2;
    int kind;
    u8 alt : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, landed : 1, c6 : 1, c7 : 1;
};

struct Inst {
    char p0[8];
    M44 m;
};

struct Debris {
    char p0[8];
    int count;
    Inst *inst;
    char p10[8];
    Shard *list;
    char p1c[0x28 - 0x1c];
    f32 gravity;
};

extern f32 D_80360434[];
extern M44 D_8044ac18;
extern "C" void FxHandle_stop(Emitter *);
extern "C" void FxHandle_attach_by_id(Emitter *, int, int);
extern "C" void FxHandle_play(Emitter *, const V4 *);
extern "C" void FxHandle_update(Emitter *, const V4 *);
extern "C" void ProjectileEmitter_UpdateCollisions(Debris *, int);

extern "C" void CatapultShots_Move(Debris *d)
{
    f32 dt = D_80360434[1];
    f32 drop = dt * (0.5f * d->gravity * dt);
    f32 dv = d->gravity * dt;
    Shard *s = d->list;
    d->count = 0;
    for (; s; s = s->next) {
        M44 m;
        s->prev = s->pos;
        s->pos += s->vel * dt;
        s->pos.y += drop;
        s->vel.y += dv;
        m.m[0][0] = m.m[1][1] = m.m[2][2] = m.m[3][3] = 1.0f;
        m.m[3][0] = m.m[3][1] = m.m[3][2] = m.m[0][2] = m.m[1][2] = m.m[0][1] = m.m[2][1] = m.m[1][0] =
            m.m[2][0] = 0.0f;
        m.m[0][3] = s->pos.x;
        m.m[1][3] = s->pos.y;
        m.m[2][3] = s->pos.z;
        d->inst[d->count].m = m;
        d->count++;
        if (!s->landed) {
            if (!s->snd.range)
                continue;
            V4 cameraPosition;
            V4 *cam = &cameraPosition;
            cam->set(D_8044ac18.m[0][3], D_8044ac18.m[1][3], D_8044ac18.m[2][3]);
            V4 displacement;
            V4 *to = &displacement;
            to->set(cam->x - s->pos.x, cam->y - s->pos.y, cam->z - s->pos.z);
            if (!(to->mag2() < s->snd.range->radius))
                continue;
            if (s->snd.range && s->snd.playing())
                FxHandle_stop(&s->snd);
            if (s->snd2 && s->snd2->range && s->snd2->playing())
                FxHandle_stop(s->snd2);
            s->landed = 0;
            s->landed = 1;
            if (s->kind == 1) {
                if (!s->alt)
                    FxHandle_attach_by_id(&s->snd, 0x26, 0);
                else
                    FxHandle_attach_by_id(&s->snd, 0x27, 0);
            }
            FxHandle_play(&s->snd, &s->pos);
            if (s->snd2)
                FxHandle_play(s->snd2, &s->pos);
        } else {
            if (s->snd.range)
                FxHandle_update(&s->snd, &s->pos);
            if (s->snd2 && s->snd2->range)
                FxHandle_update(s->snd2, &s->pos);
        }
    }
    ProjectileEmitter_UpdateCollisions(d, 0);
}
