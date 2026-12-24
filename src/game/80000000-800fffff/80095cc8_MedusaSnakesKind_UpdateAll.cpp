/* UpdateAll__16MedusaSnakesKindFv @ 80095cc8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   MedusaSnakesKind: 8005b5ac makes this class (vtable 0x8031b308) for type 26, CT_MEDUSA_SNAKES (game_enums.h).
   UpdateAll: vtable slot +0x60, as UpdateAll of 80096444. Places the 13 snakes: for each, an identity matrix scaled by
   3.5 on the first three rows, turned by the snake's three fixed angles (x, y, z) and moved by its fixed offset, is
   passed to Character_UpdatePoseWithMatrix.
   Evidence: the two 13 x V3 tables are copied from static tables to the stack on every call (word-copy loop, 0x13
   pairs + 1) = local arrays with initialisers (values read from the DOL at 802f41e8 / 802f4284); the identity
   behind guard r13-0x7939 is the shared identity static (one matrix and guard used by multiple functions); cos/sin at
   802d17a8/802d1d10 with the angle kept in x30 = values passed to the turn inlines; declaration order
   c, a, x, s; row 0 used as m.m[0] directly (a row-0 pointer local swaps r25/r26). */
//CPP
#include "match/ctx.h"
struct V3 { f32 x, y, z; };
struct Matrix44 { f32 m[4][4]; };
extern "C" Matrix44 D_8034c0fc;
static inline void reset(Matrix44 &matrix) {
    matrix.m[0][0] = 1.0f; matrix.m[0][1] = 0.0f; matrix.m[0][2] = 0.0f; matrix.m[0][3] = 0.0f;
    matrix.m[1][0] = 0.0f; matrix.m[1][1] = 1.0f; matrix.m[1][2] = 0.0f; matrix.m[1][3] = 0.0f;
    matrix.m[2][0] = 0.0f; matrix.m[2][1] = 0.0f; matrix.m[2][2] = 1.0f; matrix.m[2][3] = 0.0f;
    matrix.m[3][0] = 0.0f; matrix.m[3][1] = 0.0f; matrix.m[3][2] = 0.0f; matrix.m[3][3] = 1.0f;
}
extern "C" s8 sda_m7939;
static inline const Matrix44 &identity() {
    if (!sda_m7939) {
        reset(D_8034c0fc);
        sda_m7939 = 1;
    }
    return D_8034c0fc;
}
struct Character {    /* include/include/character_generated.h */
    char p0[0x608];
    Character *next;
};
struct CharacterList {
    Character *first, *last;
    int count;
};
struct ModelTable { void *model[10]; u8 modelCount; };
struct Interface1 { virtual void a(); };
struct Interface2 { virtual void a(); };
struct Interface3 { virtual void a(); };
struct Interface4 { virtual void a(); };
struct Interface5 { virtual void a(); };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c;
    u8 drawAsStone;    /* +0x4d: the draw functions then bind the stone texture */
    virtual ~CharacterKind();
};
extern "C" {
double cos(double);
double sin(double);
void Character_UpdatePoseWithMatrix(Character *, Matrix44 *);
}
static inline void turn_a(f32 *p, f32 *q, f32 c, f32 s) {
    int k;
    f32 x;
    for (k = 0; k < 4; k++) {
        x = p[k];
        p[k] = x * c - s * q[k];
        q[k] = x * s + c * q[k];
    }
}
static inline void turn_b(f32 *p, f32 *q, f32 c, f32 s) {
    int k;
    f32 x;
    for (k = 0; k < 4; k++) {
        x = p[k];
        p[k] = x * c + s * q[k];
        q[k] = c * q[k] - x * s;
    }
}
struct MedusaSnakesKind : CharacterKind {
    char p54[0xef4];
    CharacterList list;
    void UpdateAll();    /* vtable slot +0x60 */
};
void MedusaSnakesKind::UpdateAll() {
    Matrix44 m;
    V3 where[13] = {
        { 0.181f, 0.175f, -0.425f },
        { 0.179f, 0.038f, -0.17f },
        { 0.203f, -0.133f, -0.218f },
        { 0.255f, -0.294f, -0.088f },
        { 0.042f, -0.288f, -0.049f },
        { 0.022f, -0.299f, -0.32f },
        { -0.055f, -0.288f, 0.108f },
        { -0.144f, -0.086f, -0.221f },
        { -0.164f, -0.301f, -0.233f },
        { 0.179f, -0.182f, -0.5f },
        { 0.022f, -0.182f, -0.507f },
        { -0.042f, 0.118f, -0.557f },
        { -0.146f, -0.01f, -0.499f },
    };
    V3 spin[13] = {
        { -2.136f, -0.4938f, -0.8224f },
        { -0.752f, -2.395f, 0.425f },
        { -1.209f, -2.306f, 0.128f },
        { 0.928f, -0.729f, 2.316f },
        { -1.39f, -2.96f, 0.079f },
        { 1.298f, -0.037f, -2.869f },
        { -1.413f, 2.659f, 0.082f },
        { -1.501f, 2.471f, -0.349f },
        { 1.187f, 0.931f, 2.962f },
        { 0.626f, -0.269f, 2.69f },
        { 0.489f, 0.191f, 3.24f },
        { -2.793f, 0.146f, 0.023f },
        { -2.654f, 0.183f, 0.578f },
    };
    f32 *row1, *row2, *row3;
    Character *snake;
    int n;
    int k;
    f32 c, a, x, s, y, z;
    if (list.count) {
        snake = list.first;
        n = 0;
        for (; snake; snake = snake->next) {
            m = identity();
            row1 = m.m[1];
            row2 = m.m[2];
            row3 = m.m[3];
            for (k = 0; k < 4; k++) {
                m.m[0][k] *= 3.5f;
                row1[k] *= 3.5f;
                row2[k] *= 3.5f;
            }
            a = spin[n].x;
            c = cos(a);
            s = sin(a);
            turn_a(row1, row2, c, s);
            a = spin[n].y;
            c = cos(a);
            s = sin(a);
            turn_a(m.m[0], row1, c, s);
            a = spin[n].z;
            c = cos(a);
            s = sin(a);
            turn_b(m.m[0], row2, c, s);
            z = where[n].z;
            y = where[n].y;
            x = where[n].x;
            for (k = 0; k < 4; k++) {
                m.m[0][k] += x * row3[k];
                row1[k] += y * row3[k];
                row2[k] += z * row3[k];
            }
            Character_UpdatePoseWithMatrix(snake, &m);
            n++;
        }
    }
}
