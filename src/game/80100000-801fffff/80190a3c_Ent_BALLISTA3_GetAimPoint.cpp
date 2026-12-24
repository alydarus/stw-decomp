/* Ent_BALLISTA3_GetAimPoint @ 80190a3c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reworked and reviewed with GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * No close twin; written from the binary and the Xbox pair 0x1170a0. Builds a matrix (identity with 2 at row 2,
 * column 3), turns rows 1 and 2 by the first angle, moves it by the object's point +0x88 plus the offset (0, 1.25, 0),
 * turns rows 0 and 2 by the second angle, moves it by the vector at +0x48 and returns the last column.
 * Shapes from the Xbox: the offset is `pos + V3(0, 1.25f, 0)` (V3 constructor 0x1ad190 with 1.25, operator+ 0x1ad720
 * on the point at Xbox +0xa0), and both moves are the same helper taking the vector by reference (0x1ab000 called
 * twice, with the sum and with Xbox +0x60); the DOL keeps the 0.0 additions on x and z. The result is a V4 built from
 * three floats and copied field by field (V4::operator= 0x1ad6f0), so w is not written.
 * cos/sin are the SDK functions at 802d17a8/802d1d10. The rows are passed to the helpers as pointers, as the DOL keeps
 * them in saved registers (without them the structure changes; the structure differs by 76 words).
 * ORIGINAL READS AN UNSET VALUE (for data/unset_reads.tsv): out->w is stored from the w of the three-float V4
 * temporary, which nothing writes (as in the clean twin shape of 8018af80); a PC port should store 0. */
/* pos (+0x48) and pivot (+0x88): the names 801912f0 gives them in the same object, where they place the base node and are
   the point the tilting node turns about. */
#include "match/ctx.h"

typedef struct M_80190a3c {
    f32 r[4][4];
} M_80190a3c;

struct V4_80190a3c {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4_80190a3c(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4_80190a3c &operator=(const V4_80190a3c &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};

struct V3_80190a3c {
    f32 x;
    f32 y;
    f32 z;
    V3_80190a3c(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3_80190a3c operator+(const V3_80190a3c &v) const { return V3_80190a3c(x + v.x, y + v.y, z + v.z); }
};

typedef struct O_80190a3c {
    u8 x0[0x48];
    V3_80190a3c pos;
    u8 x54[0x34];
    V3_80190a3c pivot;
} O_80190a3c;

extern "C" double cos(double x);
extern "C" double sin(double x);

/* turn rows a and b by angle t (cos at 802d17a8, sin at 802d1d10) */
static inline void turn_80190a3c(f32 *a, f32 *b, f32 t) {
    f32 c = cos(t);
    f32 s = sin(t);
    int i;
    for (i = 0; i < 4; i++) {
        f32 u = a[i];
        a[i] = u * c - s * b[i];
        b[i] = u * s + c * b[i];
    }
}

static inline void turn2_80190a3c(f32 *a, f32 *b, f32 t) {
    f32 c = cos(t);
    f32 s = sin(t);
    int i;
    for (i = 0; i < 4; i++) {
        f32 u = a[i];
        a[i] = u * c + s * b[i];
        b[i] = c * b[i] - u * s;
    }
}

/* add x, y, z of d times the last row to the first three rows (d is read inside the loop, as the DOL reloads it) */
static inline void movev_80190a3c(f32 *ra, f32 *rb, f32 *rc, f32 *rw, const V3_80190a3c &d) {
    int k;
    for (k = 0; k < 4; k++) {
        ra[k] += d.x * rw[k];
        rb[k] += d.y * rw[k];
        rc[k] += d.z * rw[k];
    }
}

extern "C" void Ent_BALLISTA3_GetAimPoint(O_80190a3c *o, V4_80190a3c *out, f32 a, f32 b) {
    M_80190a3c m;
    f32 *row1;
    f32 *row2;
    f32 *row3;
    m.r[0][0] = m.r[1][1] = m.r[2][2] = m.r[3][3] = 1.0f;
    m.r[0][1] = m.r[2][1] = m.r[1][0] = m.r[2][0] = 0.0f;
    m.r[3][0] = m.r[3][1] = m.r[3][2] = m.r[0][2] = m.r[1][2] = 0.0f;
    m.r[1][3] = m.r[0][3] = 0.0f;
    m.r[2][3] = 2.0f;
    row1 = m.r[1];
    row2 = m.r[2];
    row3 = m.r[3];
    turn_80190a3c(row1, row2, a);
    movev_80190a3c(m.r[0], row1, row2, row3, o->pivot + V3_80190a3c(0.0f, 1.25f, 0.0f));
    turn2_80190a3c(m.r[0], row2, b);
    movev_80190a3c(m.r[0], row1, row2, row3, o->pos);
    *out = V4_80190a3c(m.r[0][3], m.r[1][3], m.r[2][3]);
}
