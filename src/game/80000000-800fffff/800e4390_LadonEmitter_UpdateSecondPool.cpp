/* 800e4390 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonEmitter_UpdateSecondPool */
//CPP
#include "match/ctx.h"
#include "match/ring_emitter.h"
#include "include/shared/identity_matrix.h"

/* Particle ring emitter, second pool (slots 0x50..0x12f): moves and spins every live particle, then spawns three new ones at
   the owner's bone 0x10. Sibling of exact 800e3d24 (first pool); Xbox twin 0x471d0.
   - Page / SpriteBlock with Sprites(), Colours(), Depths(), Rects() is the class of the exact 80077174 and 8007774c, which walk
     the same 16-sprite pages with the same getters. It is used here for every access to a page. It replaces hand-made
     addresses that left words 152-159 (life and block loads) and 238 (a needless mask) different.
   - V3c with RotateZ / Transform / Radius, Cos / Sin by value, the bone lookup: as in 800e3d24.
     Vector (0, radius, 0) is built before the angle byte is read: Xbox 0x47346, then 0x4734b..0x47351.
   - without rotation the position is origin + direction * distance by the vector operators: Xbox 0x473c8, 0x473d5.
   - the spawn half has its own spawned / spawned_slot, as in 800e3d24; their place in the declaration list is chosen by the match.
   - the new angle byte is held in a local because the call comes before the page is read (DOL bl, then lwz / lhz).
     Grey area: the Xbox build forms that address before the call (0x476c3).
   - the colour bytes g, b and a are kept in locals before the spawn loop, like `alpha` in 800e3d24, which keeps a only. Grey area:
     read from col inside the loop the length is the same and only registers differ.
   - the slot address is worked out by byte offset, as in 800e3d24; &emitter->particles[i] gives 6 other words, at the spawn one more.
   ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset and the assignments to origin / direction store it (DOL stfs 0x534 / 0x544 from a
   saved register never written), like 800e3d24. Fix for a PC port. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct C4 { u8 r, g, b, a; void Set(u8 cr, u8 cg, u8 cb, u8 ca) { r = cr; g = cg; b = cb; a = ca; } };
/* one page of sprites; first = this user's first sprite */
struct Sprite { float x, y, z; u32 size; };
struct SpriteBlock {
    Sprite sprites[0x10];
    u32 rects[0x10];
    C4 colours[0x10];
    u8 depths[0x10];
    Sprite *Sprites() { return sprites; }
    u32 *Rects() { return rects; }
    C4 *Colours() { return colours; }
    u8 *Depths() { return depths; }
};
struct Page {
    SpriteBlock *block; u16 x4; u16 first;
    SpriteBlock *Block() { return block; }
    Sprite *Sprites() { return Block()->Sprites() + first; }
    u32 *Rects() { return Block()->Rects() + first; }
    C4 *Colours() { return Block()->Colours() + first; }
    u8 *Depths() { return Block()->Depths() + first; }
};
typedef RingEmitter<Page> Emitter;
struct V3c { float x, y, z; V3c() {} void RotateZ(float a); void Transform(const M44 &m); V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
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
extern "C" u32 sda2_m6480;
extern "C" u8 LadonParticle_StepAlpha(RingParticle *);
extern "C" short LadonParticle_StepSize(RingParticle *);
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
static inline M44 *boneMatrix(M44 *m, const RingSkeleton *sb, int v) { return &m[(s8)bone(sb, v)]; }
extern "C" u8 LadonEmitter_UpdateSecondPool(Emitter *emitter, u8 step_frame, float dt) {
    M44 m;
    UF size;
    Page *slot;
    RingParticle *particle;
    short life;
    RingParticle *spawned;
    Page *spawned_slot;
    u8 green;
    u8 blue;
    u32 i;
    u8 alpha;
    m = ((const MI &)IdentityMatrix()).m;
    int left = emitter->live1;
    for (i = 0x50; i < 0x130 && left != 0; i++) {
        slot = emitter->slots[i];
        if (slot->Sprites()->size != 0xffffffff) {
            left--;
            particle = (RingParticle *)((char *)emitter->particles + i * sizeof(RingParticle));
            particle->distance += particle->speed * dt;
            if (step_frame) {
                if (--particle->frames_left <= 0) {
                    slot->Sprites()->size = 0xffffffff;
                    emitter->live1--;
                } else {
                    slot->Colours()->a += LadonParticle_StepAlpha(particle);
                    particle->speed *= particle->damping;
                    if (i & 1) {
                        *slot->Depths() += 2;
                    } else {
                        *slot->Depths() -= 2;
                    }
                    if (i & 3) {
                        {
                            V3c tt = *(V3c *)&particle->origin + *(V3c *)&particle->direction * particle->distance;
                            m.m[0][3] = tt.x;
                            m.m[1][3] = tt.y;
                            m.m[2][3] = tt.z;
                        }
                        V3c p(0.0f, particle->Radius(), 0.0f);
                        p.RotateZ(6.2831855f / 255.0f * (float)*slot->Depths());
                        p.Transform(m);
                        Sprite *v = slot->Sprites();
                        v->x = p.x;
                        v->y = p.y;
                        v->z = p.z;
                    } else {
                        Sprite *v;
                        V3c q = *(V3c *)&particle->origin + *(V3c *)&particle->direction * particle->distance;
                        v = slot->Sprites();
                        v->x = q.x;
                        v->y = q.y;
                        v->z = q.z;
                    }
                    {
                        int step = LadonParticle_StepSize(particle);
                        u32 n = step + (slot->Sprites()->size >> 16);
                        size.i = n;
                        size.i |= size.i << 16;
                        *(float *)&slot->Sprites()->size = size.f;
                    }
                }
            }
        }
    }
    if (step_frame && !emitter->stopped) {
        void *texture = emitter->texture;
        C4 col;
        UF start_size;
        float alpha_step, spin;
        int c;
        c = Rng_range(&sda_m6630, 0, 0xff) | 0xf;
        *(u32 *)&col = sda2_m6480;
        col.r = c & 0x1f;
        col.g = col.r - 4;
        {
            float random = Rng_float(&sda_m6630);
            alpha = col.a;
            start_size.i = emitter->pool1.start_size | (emitter->pool1.start_size << 16);
            random = 0.25f * random + 0.75f;
            life = (int)((float)emitter->pool1.life * random);
            alpha_step = -(float)alpha / (float)(life >> 1);
        }
        spin = 5.0f * Rng_float(&sda_m6630);
        green = col.g;
        blue = col.b;
        for (int j = 0; j < 3; j++) {
            spawned_slot = emitter->slots[emitter->next1];
            M44 *mm;
            if (spawned_slot->Sprites()->size == 0xffffffff) emitter->live1++;
            spawned = (RingParticle *)((char *)emitter->particles + emitter->next1 * sizeof(RingParticle));
            mm = boneMatrix(emitter->pool1.owner->bones, emitter->pool0.owner->skeleton, 0x10);
            spawned->direction = V4(mm->m[0][2], mm->m[1][2], mm->m[2][2]);
            spawned->origin = V4(mm->m[0][3], mm->m[1][3], mm->m[2][3]);
            spawned->speed = emitter->pool1.speed;
            spawned->distance = 0.0f;
            spawned->life = life;
            spawned->frames_left = life;
            spawned->inverse_life = 1.0f / (float)spawned->life;
            spawned->alpha_step = alpha_step;
            spawned->alpha_remainder = 0.0f;
            spawned->damping = emitter->pool1.damping;
            spawned->size_step = ((float)emitter->pool1.end_size - (float)emitter->pool1.start_size) / (float)life;
            spawned->size_remainder = 0.0f;
            spawned->base_radius = 0.5f;
            spawned->radius_growth = spin;
            {
                Sprite *v = spawned_slot->Sprites();
                v->x = spawned->origin.x;
                v->y = spawned->origin.y;
                v->z = spawned->origin.z;
            }
            *(float *)&spawned_slot->Sprites()->size = start_size.f;
            {
                int turn = Rng_range(&sda_m6630, 0, 0xff);
                *spawned_slot->Depths() = turn;
            }
            spawned_slot->Colours()->Set(col.r, green, blue, alpha);
            SpriteSheet_GetFrameRect(texture, 3, spawned_slot->Rects());
            if (++emitter->next1 >= 0x130) emitter->next1 = 0x50;
        }
    }
    return emitter->live1 != 0;
}
