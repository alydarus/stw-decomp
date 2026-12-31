/* 80218444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessAttack_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

// The glow of a priestess at her attack, in one step: a core and a shell that turn with three slowly changing speeds, four charms (the first sits
// on the shell, the others wander within 0.1 m around it), up to ten beams that appear and fade again, each with a second one around it, and dust.
// The random values are added and scaled right after each call.
// u32 copies of the index: the DOL works out the same entry address twice (o + i * 0x98 at 0x80218984 and 0x80218b34,
// at 0x80218cdc and 0x80218d24), so one use of the index was not the signed loop counter itself.
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct M44 { f32 m[4][4]; };
struct C4 { u8 r, g, b, a; };
struct P8 { int a, b; };
struct B8 { u8 b[8]; };
struct BB { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; };
struct AttackModel { P8 p; char p8[4]; C4 c; char p10[4]; M44 m; V4 offset; V4 target; f32 scale; char p78[4]; C4 colour; f32 angle[3]; char p8c[4]; int age; int life; };    /* PriestessAttackModel of 80219d00 */
struct DustSettings { char p[0x48]; f32 pauseLow; f32 pauseHigh; char p50[0x10]; };
/* Names: what 80218444 does with each member; the models are numbers 0x37 to 0x3a of the table that 802194d8 reads. */
struct PriestessAttack {
    int dustTimer;
    f32 angle[3];
    f32 speed[3];
    f32 targetSpeed[3];
    BB core;                     /* model 0x38 */
    BB shell;                    /* model 0x37 */
    AttackModel glow[10];        /* model 0x3a, a second one round each beam */
    AttackModel beam[10];        /* model 0x3a */
    AttackModel charm[4];        /* model 0x39 */
    int index;
    V3 *place;
};
extern DustSettings D_803dfe1c;
extern "C" int sda_m6630;
extern "C" void *sda_m6a54;
extern "C" C4 sda2_m20d0;
extern "C" f32 Rng_float(int *);
extern "C" int Rng_range(int *, int, int);
extern "C" M44 *Matrix_SetIdentity(M44 *);
extern "C" f32 *Matrix_Translate(M44 *, V3 *);
extern "C" f32 *Matrix_RotateY(M44 *, f32);
extern "C" f32 *Matrix_RotateX(M44 *, f32);
extern "C" f32 *Matrix_RotateZ(M44 *, f32);
extern "C" f32 Vec3_Length(V4 *);
extern "C" V3 *Vec3_NormaliseInPlace(V4 *);
extern "C" void SpriteEffectsManager_StartMagicDust(void *, V3 *, V3 *, DustSettings *, B8 *);
static inline int rndr(int lo, int hi) { return Rng_range(&sda_m6630, lo, hi); }
static inline int rndi(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline float wrap(float a) {
    return a - 6.2831855f * rndi(a / 6.2831855f);
}
/* the speed (turns per unit of dt) goes to its target by 0.01 a step; there it gets a new one of 0.4 to 1.0 the other way round */
static inline void ChangeSpeed(f32 *speed, f32 *target) {
    f32 now = *speed;
    if (now < *target) {
        now += 0.01f;
        *speed = now;
        if (now >= *target) *target = -(0.6f * Rng_float(&sda_m6630) + 0.4f);
    } else {
        now -= 0.01f;
        *speed = now;
        if (now <= *target) *target = 0.6f * Rng_float(&sda_m6630) + 0.4f;
    }
}
static inline void Scale(M44 *m, float s) { float *b = m->m[1]; float *c = m->m[2]; float *a = m->m[0]; int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= s; c[k] *= s; } }
static inline void ScaleHeight(M44 *m, float s, float t) { float *b = m->m[1]; float *c = m->m[2]; float *a = m->m[0]; int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= t; c[k] *= s; } }
static inline void SetColour(C4 *d, C4 c) { d->r = c.r; d->g = c.g; d->b = c.b; d->a = c.a; }
static inline void SetColourBytes(C4 *d, u8 r, u8 g, u8 b, u8 a) { d->r = r; d->g = g; d->b = b; d->a = a; }
static inline void SetV4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void CopyV4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }

enum { CHARMS = 4, BEAMS = 10 };

extern "C" void PriestessAttack_Update(PriestessAttack *effect, u8 full_step, float dt) {
    M44 matrix;
    V4 way;
    V4 charm_place;
    V4 dust_scale;
    B8 no_offset;
    C4 core_colour = { 0, 0, 0, 0x80 };
    u32 shell_colour;
    /* ORIGINAL READS UNSET VALUE: unset_w is never written; stored as way.w / charm_place.w / charm[i].target.w (DOL stfs f27 at 0x80218be8, f27 saved but never set; fix for PC port) */
    float unset_w;
    float most = 1.2f * dt;

    /* core and shell */
    ChangeSpeed(&effect->speed[0], &effect->targetSpeed[0]);
    ChangeSpeed(&effect->speed[1], &effect->targetSpeed[1]);
    ChangeSpeed(&effect->speed[2], &effect->targetSpeed[2]);
    effect->angle[0] = wrap(effect->angle[0] + dt * (6.2831855f * effect->speed[0]));
    effect->angle[1] = wrap(effect->angle[1] + dt * (6.2831855f * effect->speed[1]));
    effect->angle[2] = wrap(effect->angle[2] + dt * (6.2831855f * effect->speed[2]));
    Matrix_SetIdentity(&matrix);
    Scale(&matrix, 0.16000001f);
    Matrix_Translate(&matrix, effect->place);
    shell_colour = *(u32 *)&sda2_m20d0;
    SetColour(&effect->core.c, core_colour);
    effect->core.m = matrix;
    Matrix_SetIdentity(&matrix);
    Matrix_RotateY(&matrix, effect->angle[0]);
    Matrix_RotateX(&matrix, effect->angle[1]);
    Matrix_RotateZ(&matrix, effect->angle[2]);
    Scale(&matrix, 0.2f);
    Matrix_Translate(&matrix, effect->place);
    SetColour(&effect->shell.c, *(C4 *)&shell_colour);
    effect->shell.m = matrix;
    SetColour(&effect->charm[0].c, effect->charm[0].colour);
    effect->charm[0].m = matrix;

    /* the other charms: each turns at its share of the speed, and goes at 1.2 m per unit of dt from one random place to the next */
    for (int i = 1; i < CHARMS; i++) {
        float share;
        Matrix_SetIdentity(&matrix);
        share = (float)i / 4.0f;
        effect->charm[i].angle[0] = wrap(effect->charm[i].angle[0] + 6.2831855f * (effect->speed[0] * share));
        effect->charm[i].angle[1] = wrap(effect->charm[i].angle[1] + 6.2831855f * (effect->speed[1] * share));
        effect->charm[i].angle[2] = wrap(effect->charm[i].angle[2] + 6.2831855f * (effect->speed[2] * share));
        Matrix_RotateY(&matrix, effect->charm[i].angle[0]);
        Matrix_RotateX(&matrix, effect->charm[i].angle[1]);
        Matrix_RotateZ(&matrix, effect->charm[i].angle[2]);
        Scale(&matrix, effect->charm[i].scale);
        {
        u32 j = i;
        SetV4(&way, effect->charm[j].target.x - effect->charm[j].offset.x, effect->charm[j].target.y - effect->charm[j].offset.y, effect->charm[j].target.z - effect->charm[j].offset.z, unset_w);
        if (Vec3_Length(&way) <= most) {
            CopyV4(&effect->charm[j].offset, &effect->charm[j].target);
            f32 x, y, no_offset;
            no_offset = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            y = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            x = 0.2f * Rng_float(&sda_m6630) + -0.1f;
            SetV4(&effect->charm[j].target, x, y, no_offset, unset_w);
        } else {
            V3 *direction = Vec3_NormaliseInPlace(&way);
            float step_x = direction->x * most;
            float step_z = direction->z * most;
            float step_y = direction->y * most;
            effect->charm[j].offset.x += step_x;
            effect->charm[j].offset.y += step_y;
            effect->charm[j].offset.z += step_z;
        }
        SetV4(&charm_place, effect->place->x + effect->charm[j].offset.x, effect->place->y + effect->charm[j].offset.y, effect->place->z + effect->charm[j].offset.z, unset_w);
        Matrix_Translate(&matrix, (V3 *)&charm_place);
        SetColour(&effect->charm[j].c, effect->charm[i].colour);
        effect->charm[j].m = matrix;
        }
    }

    /* the beams: brighter up to the middle of their life, then darker again */
    for (int i = 0; i < BEAMS; i++) {
        if (effect->beam[i].life != 0) {
            int alpha;
            int life, age, half;
            if (full_step) {
                int age_now = effect->beam[i].age + 1;
                effect->beam[i].age = age_now;
                if (age_now >= effect->beam[i].life) {
                    effect->beam[i].life = 0;
                    continue;
                }
            }
            {
            u32 j = i;
            Matrix_SetIdentity(&matrix);
            matrix.m[0][3] = 0.0f;
            matrix.m[1][3] = 0.3f;
            matrix.m[2][3] = 0.0f;
            effect->beam[j].angle[0] = wrap(effect->beam[j].angle[0] + dt * (6.2831855f * effect->speed[0]));
            effect->beam[j].angle[1] = wrap(effect->beam[j].angle[1] + dt * (6.2831855f * effect->speed[1]));
            effect->beam[j].angle[2] = wrap(effect->beam[j].angle[2] + dt * (6.2831855f * effect->speed[2]));
            Matrix_RotateY(&matrix, effect->beam[j].angle[0]);
            Matrix_RotateX(&matrix, effect->beam[j].angle[1]);
            Matrix_RotateZ(&matrix, effect->beam[j].angle[2]);
            ScaleHeight(&matrix, 0.2f, effect->beam[j].scale);
            Matrix_Translate(&matrix, effect->place);
            life = effect->beam[j].life;
            age = effect->beam[j].age;
            half = life >> 1;
            if (age < half) alpha = (int)(128.0f * ((float)(age * 2) / (float)life));
            else alpha = (int)(128.0f * (1.0f - (float)(age - half) / (float)half));
            {
                C4 colour = { 0x80, 0x80, 0x80, 0 };
                colour.a = alpha;
                effect->beam[i].m = matrix;
                SetColour(&effect->beam[i].c, colour);
            }
            Matrix_SetIdentity(&matrix);
            matrix.m[0][3] = 0.0f;
            matrix.m[1][3] = 0.3f;
            matrix.m[2][3] = 0.0f;
            Matrix_RotateY(&matrix, wrap(effect->beam[j].angle[0] + effect->glow[j].angle[0]));
            Matrix_RotateX(&matrix, wrap(effect->beam[j].angle[1] + effect->glow[j].angle[1]));
            Matrix_RotateZ(&matrix, wrap(effect->beam[j].angle[2] + effect->glow[j].angle[2]));
            ScaleHeight(&matrix, 0.2f, effect->glow[j].scale);
            Matrix_Translate(&matrix, effect->place);
            effect->glow[j].colour.a = alpha;
            {
            u32 q = i;
            effect->glow[q].m = matrix;
            SetColour(&effect->glow[q].c, effect->glow[j].colour);
            }
            }
        }
    }

    /* new beams in the free places, in seven steps of eight; each lasts 30 to 60 steps (an even number) */
    if (full_step && (rndr(0, 0x3f) & 7)) {
        for (int i = 0; i < BEAMS; i++) {
            if (effect->beam[i].life == 0) {
                effect->beam[i].age = 0;
                effect->beam[i].life = (rndr(0x1e, 0x3c) + 1) & ~1;
                effect->beam[i].angle[0] = 6.2831855f * Rng_float(&sda_m6630);
                effect->beam[i].angle[1] = 6.2831855f * Rng_float(&sda_m6630);
                effect->beam[i].angle[2] = 6.2831855f * Rng_float(&sda_m6630);
                effect->beam[i].scale = 0.8f * Rng_float(&sda_m6630) + 0.2f;
                effect->glow[i].angle[0] = 0.02f;
                effect->glow[i].angle[1] = 0.0f;
                effect->glow[i].angle[2] = 0.02f;
                effect->glow[i].scale = 0.75f * effect->beam[i].scale;
                { u32 q = i; SetColourBytes(&effect->glow[q].colour, Rng_range(&sda_m6630, 0x78, 0x80), Rng_range(&sda_m6630, 0x5a, 0x64), Rng_range(&sda_m6630, 0x50, 0x5a), 0); }
            }
        }
    }

    /* a puff of dust now and then */
    {
        DustSettings *dust = &D_803dfe1c;
        if ((float)effect->dustTimer <= 0.0f) {
            float low = dust->pauseLow;
            effect->dustTimer = (dust->pauseHigh - low) * Rng_float(&sda_m6630) + low;
            no_offset.b[0] = 0;
            no_offset.b[1] = 0;
            no_offset.b[2] = 0;
            no_offset.b[3] = 0;
            no_offset.b[4] = 0;
            no_offset.b[5] = 0;
            no_offset.b[6] = 0;
            no_offset.b[7] = 0;
            dust_scale.x = 1.0f;
            dust_scale.y = 1.0f;
            dust_scale.z = 1.0f;
            SpriteEffectsManager_StartMagicDust(sda_m6a54, effect->place, (V3 *)&dust_scale, dust, &no_offset);
        }
    }
    effect->dustTimer = (float)effect->dustTimer - dt;
}
