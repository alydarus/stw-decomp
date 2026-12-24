/* 800714f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Grid_Blast; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Character::flags233 (+0x233) and Character::activity (+0x24c) from include/include/character_generated.h. */
//CPP
#include "match/ctx.h"

/* A blast: every character of the grid cells under the circle p, r is thrown back (damage 0) or damaged, except
   "by" when spare is set; then each cell passes the blast on to its objects (8006f200) and to 8006e74c.
   - lo / hi corners, their clamps to 319 and the cell numbers (cell_of) are those of the matched neighbour 80071c04.
   - The state bits at +0x24c are set through a reference that is also the first argument of 80020ed4.
   - Sqrt, LengthSq and the argument lists of 8006f200 / 8004e974 come from those matched functions.
   ORIGINAL READS UNSET VALUE: V4(a, b, c) leaves w alone, so u.w goes to 80020ed4 unset (DOL stfs f31, 0x38(r1) at
 80071810, f31 is never written). Names are guesses from use. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" float nanTable_804782e0[16];
static inline float Sqrt(float x) {
    const double half = .5;
    const double three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return nanTable_804782e0[0];
    } else {
        float value = x;
        int bits = *(int *)&value;
        int kind;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) kind = 1; else kind = 2;
            break;
        case 0:
            if (bits & 0x7fffff) kind = 5; else kind = 3;
            break;
        default:
            kind = 4;
            break;
        }
        if (kind == 1) return nanTable_804782e0[0];
        return x;
    }
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 operator/(f32 k) const { f32 inv = 1.0f / k; return V4(x * inv, y * inv, z * inv); }
    f32 Length() const { float xx = x * x; float yy = y * y; float zz = z * z; return Sqrt(zz + (xx + yy)); }
};
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct State { Bits x0, x1; };
struct Character {
    char p0[0x14]; V4 pos; char p24[0x233 - 0x24]; Bits flags233; char p234[0x24c - 0x234]; State activity;
    char p24e[0x61c - 0x24e]; Character *next;
};
struct Cell { char p0[0x100]; Character *first; char p104[0x110 - 0x104]; };
struct Grid { Cell cells[40][40]; };
extern "C" {
void Character_TakeBlast(f32 range, f32 distance, f32 damage, Character *c, const V4 *from, const V4 *way, u8 loud, Character *by, u8 fades);
void fn_80020ed4(State *, const V4 *, V4 *, int);
void GridElement_blast(Cell *, const V4 *, int, f32, f32);
void GridElement_blast_triggers(Cell *, const V4 *);
void Grid_Blast(Grid *g, const V4 *p, f32 r, u32 damage, const V4 *way, u8 loud, Character *by, u8 spare);
}
static inline void cell_of(f32 x, f32 z, u32 *ix, u32 *iz) {
    *ix = (u32)(int)(320.0f + x) >> 4;
    *iz = (u32)(int)(320.0f + z) >> 4;
}
void Grid_Blast(Grid *g, const V4 *p, f32 r, u32 damage, const V4 *way, u8 loud, Character *by, u8 spare) {
    V4 lo = *p - V4(r, 0.0f, r);
    if (lo.x < -319.0f) lo.x = -319.0f;
    if (lo.z < -319.0f) lo.z = -319.0f;
    V4 hi = *p + V4(r, 0.0f, r);
    if (hi.x > 319.0f) hi.x = 319.0f;
    if (hi.z > 319.0f) hi.z = 319.0f;
    u32 ix0, iz0, ix1, iz1;
    cell_of(lo.x, lo.z, &ix0, &iz0);
    cell_of(hi.x, hi.z, &ix1, &iz1);
    for (u32 i = ix0; i <= ix1; i++) {
        for (u32 j = iz0; j <= iz1; j++) {
            for (Character *e = g->cells[i][j].first; e; e = e->next) {
                if (spare && e == by) continue;
                f32 dist = (e->pos - *p).Length();
                if (!e->flags233.b3 && dist < r) {
                    if (damage) {
                        Character_TakeBlast(r, dist, damage, e, p, way, loud, by, 1);
                    } else {
                        State &s = e->activity;
                        s.x0.b1 = 1;
                        s.x0.b4 = 1;
                        s.x1.b3 = 1;
                        V4 u = *way * r / dist;
                        fn_80020ed4(&s, p, &u, 1);
                    }
                }
            }
            GridElement_blast(&g->cells[i][j], p, 0, r, damage);
            GridElement_blast_triggers(&g->cells[i][j], p);
        }
    }
}
