/* 80291cd4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func InfernusGib_Start; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"



/* The Infernus bursts: dust, five pieces of flesh that fly up and out at 45 degrees in all directions with a spurt of blood each, then eight parts of the
   body, each from its own bone. 80247fb4 does the steps for the hydra, which has the same pieces. Twin of 8028f9c8.
   Same shape as matched 802474bc, whose five rings have counts at 8030bd3c and radii at 8030bd28. Here there is one ring:
   count 5 at 0x8047fa00, with its radius 4.0f right behind it, which is not read. The loop over the one ring shows in the
   DOL: the constants of the inner loop are numbered before those of the angle step.
   Spurt, SetColour (colour by value) and Rand(hi) as in 802474bc. RANDOM is a macro: as an inline function it gives 477 words instead of 475.
   In the second loop `turn` is set in two steps. Only the match supports that: written in one line, 6 words differ.
   ORIGINAL READS UNSET VALUE: d.w is never written but is copied to velocity.w (fix for the PC port). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct V4 {
float x, y, z, w;
V4() {}
V4(float a, float b, float c) { x = a; y = b; z = c; }
V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
V4 operator*(float k) const { return V4(x * k, y * k, z * k); }
V4 &RotX(float a);
V4 &RotY(float a);
V4 &operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
} V4;
#define SHARED_OWN_V4
#include "match/gib.h"
#include "match/playing_clip.h"
typedef struct {
u8 r, g, b;
} Rgb;
typedef GibColour Colour;
typedef GibModel GibModel;
/* a place of the body and the model that falls off there */
typedef struct {
int bone;
int model;
} BodyPart;
extern BodyPart D_804578ec[];      /* eight parts */
extern char D_80359ce0[];       /* the models */
extern void *sda_m6a54;
extern char *sda_m69c0;
extern int sda_m6630;
extern const int sda2_m2900[1] = { 5 };     /* pieces of each ring */
extern Rgb sda2_m28f8;
extern Colour sda2_m28f4;
extern Colour sda2_m28f0;
extern "C" float Rng_float(int *);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void SpriteEffectsManager_StartDustInfernusGib(void *, V4 *);
extern "C" u8 Effects_IsNearCamera(void *, const V4 *);
extern "C" void SpriteEffectsManager_StartBloodgushGib(void *, const Character *, int, V4 *, short, Rgb);
extern "C" const GibModel *Table_get_word(char *, int);
static inline int RoundToInt(float n) {
return n >= 0.0f ? (int)(n + 0.5f) : (int)(n - 0.5f);
}
static inline float wrap(float n) {
return n - 6.2831855f * (float)RoundToInt(n / 6.2831855f);
}
static inline void CopyV4(V4 *d, V4 *s) {
d->x = s->x;
d->y = s->y;
d->z = s->z;
d->w = s->w;
}
static inline float Random(void) {
return Rng_float(&sda_m6630);
}
static inline void CopyColour(Colour *d, Colour *s) {
d->r = s->r;
d->g = s->g;
d->b = s->b;
d->a = s->a;
}
static inline void SetColour(BodyGibPiece *e, Colour c) {
CopyColour(&e->colour, &c);
}
static inline void Spurt(const Character *character, int bone, V4 *velocity, Rgb colour) { if (Effects_IsNearCamera(sda_m69c0, &character->pos)) SpriteEffectsManager_StartBloodgushGib(sda_m6a54, character, bone, velocity, 8, colour); }
static inline float Rand(float hi) { return Rng_float(&sda_m6630) * hi; }
#define RANDOM(lo, hi) (((hi) - (lo)) * Random() + (lo))
static inline u8 BoneIndex(const Character *character, int place) { u8 index; s8 mapped; if (character->anim.skeleton == 0) return 0; mapped = place; index = mapped; if (mapped < 0x23) index = character->anim.skeleton->bone_map[mapped]; if (index >= character->anim.skeleton->bone_count) index = character->anim.skeleton->bone_map[0]; return index; }
static inline M44 *BoneMatrix(const Character *character, int place) { M44 *matrices = character->anim.bone_matrices; return &matrices[(s8)BoneIndex(character, place)]; }
static inline BodyGibPiece *PieceAt(BodyGib *gib, int i) { return &gib->pieces[i]; }
static inline float cosf_(float a) { return cos(a); }
static inline float sinf_(float a) { return sin(a); }
inline V4 &V4::RotX(float a) {
    float y0 = y;
    float c = cosf_(a);
    float s = sinf_(a);
    y = y * c - z * s;
    z = y0 * s + z * c;
    return *this;
}
inline V4 &V4::RotY(float a) {
    float x0 = x;
    float c = cosf_(a);
    float s = sinf_(a);
    x = x * c + z * s;
    z = x0 * -s + z * c;
    return *this;
}
enum { RINGS = 1, PARTS = 8 };
#define PI 3.1415927f
#define TWO_PI 6.2831855f
#define QUARTER_PI 0.7853982f
extern "C" void InfernusGib_Start(BodyGib *gib, const Character *character, int bone, float strength) {
    float unset;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    float step;
    int count;
    V4 place;
    M44 matrix;
    float angle;
    int k;
    matrix = character->anim.bone_matrices[bone];
    place.x = matrix.m[0][3];
    place.y = matrix.m[1][3];
    place.z = matrix.m[2][3];
    place.w = unset;
    SpriteEffectsManager_StartDustInfernusGib(sda_m6a54, &place);
    angle = 0.0f;
    count = 0;
    for (int ring = 0; ring < RINGS; ring++) {
        /* one step more than there are pieces, so one direction stays empty */
        step = TWO_PI / (float)(sda2_m2900[ring] + 1);
        for (int i = 0; i < sda2_m2900[ring]; i++) {
            CopyV4(&gib->pieces[count].pos, &place);
            { BodyGibPiece *piece = PieceAt(gib, count); piece->scale = RANDOM(1.5f, 2.5f); }
            V4 velocity(0.0f, RANDOM(1.5f, 2.5f), 0.0f);
            velocity.RotX(QUARTER_PI);
            velocity.RotY(angle);
            angle = wrap(angle + step);
            velocity = velocity * strength;
            gib->pieces[count].velocity = velocity;
            gib->pieces[count].drag = 0.99f;
            { BodyGibPiece *piece = PieceAt(gib, count); piece->life = RANDOM(2.0f, 3.0f); }
            Random();       /* drawn and not used */
            Rgb dark = sda2_m28f8;
            Colour colour = sda2_m28f4;
            colour.r = dark.r;
            colour.g = dark.g;
            colour.b = dark.b;
            SetColour(PieceAt(gib, count), colour);
            CopyColour(&PieceAt(gib, count)->start_colour, &colour);
            { BodyGibPiece *piece = PieceAt(gib, count); piece->angle = 2.0f * Rand(PI); }
            { BodyGibPiece *piece = PieceAt(gib, count); piece->spin = TWO_PI * RANDOM(-1.0f, 1.0f); }
            gib->pieces[count].landed = 0;
            count++;
            { V4 spurt(velocity.x, velocity.y, velocity.z); Spurt(character, bone, &spurt, dark); }
        }
    }
    for (int n = 0; n < PARTS; n++) {
        BodyPart *part = &D_804578ec[n];
        M44 *matrix = BoneMatrix(character, part->bone);
        V4 partPlace(matrix->m[0][3], matrix->m[1][3], matrix->m[2][3]);
        gib->pieces[count].pos = partPlace;
        {
            const GibModel *model = Table_get_word(D_80359ce0 + 0x18, part->model);
            BodyGibPiece *piece = &gib->pieces[count];
            piece->model.a = model->a;
            piece->model.b = model->b;
        }
        gib->pieces[count].pos = partPlace;
        { BodyGibPiece *piece = PieceAt(gib, count); piece->scale = RANDOM(1.5f, 1.7f); }
        { BodyGibPiece *piece = PieceAt(gib, count); float turn = RANDOM(-0.31415927f, 0.31415927f); turn = TWO_PI * turn; piece->spin = turn; }
        { BodyGibPiece *piece = PieceAt(gib, count); piece->angle = PI * Rand(2.0f); }
        V4 velocity(0.0f, RANDOM(1.5f, 2.5f), 0.0f);
        velocity.RotX(QUARTER_PI);
        velocity.RotY(wrap(angle));
        angle += 0.69813174f;       /* 40 degrees */
        gib->pieces[count].velocity = velocity * strength;
        gib->pieces[count].drag = 0.99f;
        gib->pieces[count].life = RANDOM(1.0f, 1.0f);
        Colour grey = sda2_m28f0;
        CopyColour(&gib->pieces[count].start_colour, &grey);
        SetColour(&gib->pieces[count], grey);
        gib->pieces[count].landed = 0;
        count++;
    }
}
