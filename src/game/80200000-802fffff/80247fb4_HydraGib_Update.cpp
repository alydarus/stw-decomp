/* 80247fb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraGib_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* One step of the pieces of a burst hydra head: the flesh falls, leaves a pool of blood where it lands and stays there; in its last fifth of a second a
   piece fades. Returns whether any piece is left. */
/* One item of the list the debug text of 801ab1ec calls m_hydra_gibs. 802474bc fills a piece and 80247fb4
   moves it: life runs down to 0, pos and velocity move until landed is set, angle turns by spin, matrix is built from
   scale, angle and pos. start_colour is the colour before the fade. model: what 80062af0 returns. */
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct M44 { float m[4][4]; };
struct Colour { u8 r, g, b, a; };
struct GibModel { u32 a, b; };
struct Piece { GibModel model; char p8[4]; Colour colour; char p10[4]; M44 matrix; u8 landed; Colour start_colour; char p59[3]; float life, scale, spin, angle, drag; V4 pos; V4 velocity; };
struct HydraGib { char p0[8]; Piece *pieces; };
struct Hit { V4 p; int plane; };
struct UnitMatrix {
    M44 m;
    UnitMatrix() {
        m.m[0][0] = 1.0f; m.m[0][1] = 0.0f; m.m[0][2] = 0.0f; m.m[0][3] = 0.0f;
        m.m[1][0] = 0.0f; m.m[1][1] = 1.0f; m.m[1][2] = 0.0f; m.m[1][3] = 0.0f;
        m.m[2][0] = 0.0f; m.m[2][1] = 0.0f; m.m[2][2] = 1.0f; m.m[2][3] = 0.0f;
        m.m[3][0] = 0.0f; m.m[3][1] = 0.0f; m.m[3][2] = 0.0f; m.m[3][3] = 1.0f;
    }
};
extern "C" char *sda_m7538;         /* the grid */
extern "C" char *sda_m69c0;         /* the effects of the world */
extern "C" float sda_m7528;         /* time of a step */
extern "C" char *Grid_GetHeightAndNormal(char *, V4 *, V4 *, float *);
extern "C" u8 HullSet_Sweep(char *, V4 *, V4 *, Hit *, int, float);
extern "C" void BloodPools_Add(char *, void *, void *, Colour *);
extern "C" double cos(double);
extern "C" double sin(double);
static inline int RoundToInt(float n) { return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f); }
static inline float gk(void) { return 6.2831855f; }
static inline float wrap(float a) {
    int n = RoundToInt(a / 6.2831855f);
    { float k = gk(); return a - k * n; }
}
static inline void setc(Colour *d, u32 v) { Colour *c = (Colour *)&v; d->r = c->r; d->g = c->g; d->b = c->b; d->a = c->a; }
static inline void SetColour(Piece *e, Colour c) { e->colour.r = c.r; e->colour.g = c.g; e->colour.b = c.b; e->colour.a = c.a; }
static inline void RotateRows(float *a, float *b, float c, float s) {
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c - s * b[k];
        b[k] = t * s + c * b[k];
    }
}
static inline void RotateRowsBy(float *a, float *b, float ang) {
    float c = cos(ang);
    float s = sin(ang);
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c - s * b[k];
        b[k] = t * s + c * b[k];
    }
}
static inline void RotateRowsBack(float *a, float *b, float ang) {
    float c = cos(ang);
    float s = sin(ang);
    int k;
    for (k = 0; k < 4; k++) {
        float t = a[k];
        a[k] = t * c + s * b[k];
        b[k] = c * b[k] - t * s;
    }
}
static inline void ScaleRows(float *a, float *b, float *c, float s) { int k; for (k = 0; k < 4; k++) { a[k] *= s; b[k] *= s; c[k] *= s; } }
static inline void CopyV4(V4 *d, V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
struct GroundHit { V4 place; void *normal; char p14[0xc]; };
/* the first 15 pieces are flesh that bleeds, then come ten with models (802474bc) */
enum { PIECES = 25, FLESH = 15, MOST_TESTS = 16 };
#define FADE_TIME 0.2f
extern "C" bool HydraGib_Update(HydraGib *gib, int unused, float dt) {
    M44 matrix;
    float *row1;
    float *row2;
    GroundHit hit;
    V4 place;
    V4 normal;
    V4 poolPlace;
    V4 way;
    float ground;
    Colour blood;
    u32 bloodWord;
    u32 fadedWord;
    int alive = 0;
    int testsLeft = MOST_TESTS;
    int i;
    for (i = 0; i < PIECES; i++) {
        Piece *piece = &gib->pieces[i];
        if (piece->life > 0.0f) {
            float life;
            piece->life -= dt;
            life = piece->life;
            if (life > 0.0f) {
                const Piece *flying = &gib->pieces[i];
                alive++;
                if (i < FLESH) {
                    if (testsLeft != 0 && flying->velocity.y < 0.0f && flying->landed == 0) {
                        char *cell;
                        place.x = flying->pos.x;
                        place.y = flying->pos.y;
                        place.z = flying->pos.z;
                        place.w = flying->pos.w;
                        /* under the ground already, or a floor of the scenery in the way of this step */
                        cell = Grid_GetHeightAndNormal(sda_m7538, &place, &normal, &ground);
                        if (place.y < ground) {
                            poolPlace.x = place.x;
                            poolPlace.y = ground + 0.1f;
                            poolPlace.z = place.z;
                            blood = gib->pieces[i].start_colour;
                            BloodPools_Add(sda_m69c0 + 0x198, &poolPlace, &normal, &blood);
                            gib->pieces[i].landed = 1;
                        } else {
                            CopyV4(&place, &gib->pieces[i].pos);
                            { float wayZ = flying->velocity.z * dt, wayY = flying->velocity.y * dt, wayX = flying->velocity.x * dt; way.x = wayX; way.y = wayY; way.z = wayZ; }
                            if (HullSet_Sweep(cell, &place, &way, (Hit *)&hit, 0, 0.0f)) {
                                bloodWord = *(u32 *)&gib->pieces[i].start_colour;
                                BloodPools_Add(sda_m69c0 + 0x198, &hit, (void *)hit.normal, (Colour *)&bloodWord);
                                gib->pieces[i].landed = 1;
                            }
                        }
                    }
                    testsLeft--;
                }
                {
                    Piece *moving = &gib->pieces[i];
                    if (moving->landed != 0) {
                        place.x = moving->pos.x;
                        place.y = moving->pos.y;
                        place.z = moving->pos.z;
                        place.w = moving->pos.w;
                    } else {
                        {
                            float stepX = moving->velocity.x * dt;
                            float stepZ = moving->velocity.z * dt;
                            float stepY = moving->velocity.y * dt;
                            moving->pos.x += stepX;
                            moving->pos.y += stepY;
                            moving->pos.z += stepZ;
                        }
                        moving->velocity.x *= moving->drag;
                        moving->velocity.z *= moving->drag;
                        moving->velocity.y -= 9.82f * sda_m7528;
                        place.x = moving->pos.x;
                        place.y = moving->pos.y;
                        place.z = moving->pos.z;
                        place.w = moving->pos.w;
                        gib->pieces[i].angle += dt * gib->pieces[i].spin;
                        gib->pieces[i].spin *= 0.99f;
                    }
                }
                {
                    float s;
                    float cosine, sine;
                    float angle;
                    int k;
                    float *row0;
                    /* the piece tumbles round all three axes by the same angle */
                    matrix = ((const UnitMatrix &)IdentityMatrix()).m;
                    row0 = matrix.m[0];
                    row1 = matrix.m[1];
                    row2 = matrix.m[2];
                    ScaleRows(row0, row1, row2, gib->pieces[i].scale);
                    angle = wrap(gib->pieces[i].angle); cosine = cos(angle); sine = sin(angle);
                    RotateRows(row1, row2, cosine, sine);
                    RotateRowsBack(matrix.m[0], row2, wrap(gib->pieces[i].angle));
                    RotateRowsBy(matrix.m[0], row1, wrap(gib->pieces[i].angle));
                    if (life < FADE_TIME) {
                        Colour *faded = (Colour *)&fadedWord;
                        fadedWord = *(u32 *)&gib->pieces[i].start_colour;
                        faded->a = RoundToInt((float)faded->a * (life / FADE_TIME));
                        SetColour(&gib->pieces[i], *faded);
                    }
                    matrix.m[0][3] = place.x;
                    matrix.m[1][3] = place.y;
                    matrix.m[2][3] = place.z;
                    gib->pieces[i].matrix = matrix;
                }
            }
        }
    }
    return alive != 0;
}
