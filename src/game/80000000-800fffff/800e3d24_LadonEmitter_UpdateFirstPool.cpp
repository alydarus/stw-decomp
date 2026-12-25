/* 800e3d24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonEmitter_UpdateFirstPool */
//CPP
#include "match/ctx.h"
#include "match/ring_emitter.h"
#include "include/shared/identity_matrix.h"

/* Particle ring emitter, first pool (slots 0..0x4f): move and spin every live particle, then spawn one new particle at
   the owner's bone 0x10. Sibling of 800e4390 (second pool, slots 0x50..0x12f).
   Xbox twin 0x46c60 (its sibling 0x471d0), found by the constants 0.25 / 0.75 / 3 / 0.5 with 0x50, 0x100, 0x143, 0x180.
   Evidence there for the helpers used here:
   - vector (0, radius, 0) built by the three-value constructor 0x1ad190 (call at 0x46e10);
   - V3c::RotateZ(angle), angle passed by value: 0x1ada90 (call at 0x46e30);
   - V3c::Transform(matrix), in place, works on a copy of the vector: written out at 0x46e35..0x46efa, called as a
     member at 0x46210 by the sibling (0x4737d); only then x, y, z are stored in the vertex;
   - the radius formula stands in both functions (0x46de9..0x46dfb, 0x4731e..0x47336); RingParticle has methods (0x46420 is
     800e4b74 called with the particle as this). That Radius() is a method is our reading, not proven by the Xbox code.
   - spawn half: position and direction are vectors made by the three-value constructor (0x47068 calls 0x1ad190, which
     writes x, y, z only) and then assigned as four floats (0x47051, 0x4707b call 0x1ad6f0).
   Slots are read directly, emitter->slots[i], as in matched 800e4be0. The spawn half has its own particle and slot variables;
   their place in the declaration list is chosen by the match, the Xbox code cannot show it.
   Cos / Sin by value as in matched 8002c558, 80031f08, 800a46e4.
   ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset, and the assignments to origin / direction store it (DOL stfs f31
   0x534/0x544(r31), f31 never written), like matched 801ce1e4. Fix for a PC port. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct C4 { u8 r, g, b, a; };
struct VX { float x, y, z; u32 size; };
struct BUF {
    VX sprites[0x10];
    u32 uv[0x10];
    C4 col[0x10];
    u8 sz[0x10];
};
struct H2 { BUF *block; u16 x4; u16 first; };          /* handle: buffer + vertex index */
static inline u32 *Uvs(H2 *slot) { return slot->block->uv; }    /* array accessor as in hud_marker_block.h */
typedef RingEmitter<H2> Emitter;
struct V3c {
    float x, y, z;
    V3c() {}
    void RotateZ(float a);
    void Transform(const M44 &m);
    V3c(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline V3c operator*(const V3c &v, float s) { return V3c(v.x * s, v.y * s, v.z * s); }
inline V3c operator+(const V3c &a, const V3c &b) { return V3c(a.x + b.x, a.y + b.y, a.z + b.z); }
union UF { u32 i; float f; };
struct MI {
    M44 m;
    MI() {
        m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
        m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
        m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
        m.m[3][0] = 0.0f; m.m[3][1] = 0.0f; m.m[3][2] = 0.0f; m.m[3][3] = 1.0f;
    }
};
extern "C" int sda_m6630;
extern "C" u32 sda2_m64a8;
extern "C" u8 LadonParticle_StepAlpha(RingParticle *);
extern "C" void SpriteSheet_GetFrameRect(void *, int, u32 *);
extern "C" int Rng_range(int *, int, int);
extern "C" float Rng_float(int *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline u8 bone(const RingSkeleton *x, int v) {
    u8 idx;
    s8 c;
    if (x == 0) return 0;
    c = v;
    idx = c;
    if (c < 0x23) idx = x->bone_map[c];
    if (idx >= x->bone_count) idx = x->bone_map[0];
    return idx;
}
static inline float Cos(float a) { return cos(a); }
static inline float Sin(float a) { return sin(a); }
inline void V3c::RotateZ(float a) {
    float c = Cos(a);
    float s = Sin(a);
    float ox = x;
    x = x * c - y * s;
    y = ox * s + y * c;
}
inline void V3c::Transform(const M44 &m) {
    V3c t = *this;
    x = t.x * m.m[0][0] + t.y * m.m[0][1] + t.z * m.m[0][2] + m.m[0][3];
    y = t.x * m.m[1][0] + t.y * m.m[1][1] + t.z * m.m[1][2] + m.m[1][3];
    z = t.x * m.m[2][0] + t.y * m.m[2][1] + t.z * m.m[2][2] + m.m[2][3];
}
extern "C" u8 LadonEmitter_UpdateFirstPool(Emitter *emitter, u8 step_frame, float dt);
u8 LadonEmitter_UpdateFirstPool(Emitter *emitter, u8 step_frame, float dt) {
    M44 m;
    C4 col;
    UF size;
    RingParticle *spawned;     /* the particle spawned at the end */
    H2 *spawned_slot;
    RingParticle *particle;
    H2 *slot;
    int left;
    u32 i;
    m = ((const MI &)IdentityMatrix()).m;
    left = emitter->live0;
    for (i = 0; i < 0x50 && left != 0; i++) {
        slot = emitter->slots[i];
        if (slot->block->sprites[slot->first].size != 0xffffffff) {
            left--;
            particle = (RingParticle *)((char *)emitter->particles + i * sizeof(RingParticle));
            particle->distance = particle->speed * dt + particle->distance;
            if (step_frame) {
                if (--particle->frames_left <= 0) {
                    slot->block->sprites[slot->first].size = 0xffffffff;
                    emitter->live0--;
                } else {
                    C4 *cp = (C4 *)((char *)slot->block + slot->first * 4);
                    u8 *b;
                    cp[0x50].a += LadonParticle_StepAlpha(particle);
                    particle->speed *= particle->damping;
                    b = (u8 *)slot->block + slot->first;
                    if (i & 1) {
                        u8 v = b[0x180];
                        b[0x180] = v + Rng_range(&sda_m6630, 1, 3);
                    } else {
                        u8 v = b[0x180];
                        b[0x180] = v - Rng_range(&sda_m6630, 1, 3);
                    }
                    {
                        V3c tt = *(V3c *)&particle->origin + *(V3c *)&particle->direction * particle->distance;
                        m.m[0][3] = tt.x;
                        m.m[1][3] = tt.y;
                        m.m[2][3] = tt.z;
                    }
                    m.m[0][2] = particle->direction.x;
                    m.m[1][2] = particle->direction.y;
                    m.m[2][2] = particle->direction.z;
                    {
                        V3c p(0.0f, particle->Radius(), 0.0f);
                        p.RotateZ(6.2831855f / 255.0f * (float)b[0x180]);
                        p.Transform(m);
                        VX *v = &slot->block->sprites[slot->first];
                        v->x = p.x;
                        v->y = p.y;
                        v->z = p.z;
                    }
                }
            }
        }
    }
    if (step_frame && !emitter->stopped) {
        void *texture;
        M44 *mm;
        u32 life;
        float alpha_step;
        u8 alpha;
        Rng_range(&sda_m6630, 0, 0xff);
        texture = emitter->texture;
        spawned_slot = emitter->slots[emitter->next0];
        if (((u32 *)spawned_slot->block)[spawned_slot->first * 4 + 3] == 0xffffffff) emitter->live0++;
        *(u32 *)&col = sda2_m64a8;
        {
            float random = Rng_float(&sda_m6630);
            alpha = col.a;
            random = 0.25f * random + 0.75f;
            life = (int)((float)emitter->pool0.life * random);
            alpha_step = -(float)alpha / (float)(life >> 1);
        }
        spawned = (RingParticle *)((char *)emitter->particles + emitter->next0 * sizeof(RingParticle));
        { RingOwner *mo = emitter->pool0.owner; RingSkeleton *sb = mo->skeleton; M44 *mb = mo->bones; mm = &mb[(s8)bone(sb, 0x10)]; }
        spawned->origin = V4(mm->m[0][3], mm->m[1][3], mm->m[2][3]);
        spawned->direction = V4(mm->m[0][2], mm->m[1][2], mm->m[2][2]);
        spawned->speed = emitter->pool0.speed;
        spawned->distance = 0.0f;
        spawned->life = life;
        spawned->frames_left = life;
        spawned->inverse_life = 1.0f / (float)spawned->life;
        spawned->alpha_step = alpha_step;
        spawned->alpha_remainder = 0.0f;
        spawned->damping = emitter->pool0.damping;
        spawned->base_radius = 0.5f;
        spawned->radius_growth = 3.0f * Rng_float(&sda_m6630);
        {
            u32 n = Rng_range(&sda_m6630, emitter->pool0.start_size, emitter->pool0.end_size);
            size.i = n;
            size.i |= n << 16;
            *(float *)&spawned_slot->block->sprites[spawned_slot->first].size = size.f;
        }
        {
            VX *v = &spawned_slot->block->sprites[spawned_slot->first];
            v->x = spawned->origin.x;
            v->y = spawned->origin.y;
            v->z = spawned->origin.z;
        }
        { int rv = Rng_range(&sda_m6630, 0, 0xff); u8 *b = (u8 *)spawned_slot->block; b += spawned_slot->first; b[0x180] = rv; }
        SpriteSheet_GetFrameRect(texture, 0, &Uvs(spawned_slot)[spawned_slot->first]);
        {
            u8 *cb = (u8 *)spawned_slot->block;
            cb += spawned_slot->first * 4;
            cb[0x140] = col.r;
            cb[0x141] = col.g;
            cb[0x142] = col.b;
            cb[0x143] = alpha;
        }
        if (++emitter->next0 >= 0x50) emitter->next0 = 0;
    }
    return emitter->live0 != 0;
}
