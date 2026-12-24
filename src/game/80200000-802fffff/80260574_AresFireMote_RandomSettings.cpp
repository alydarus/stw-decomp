/* 80260574 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFireMote_RandomSettings */
//CPP
#include "match/ctx.h"

/* Random blend of two particle presets: every field is a + r * (b - a), with one of two random numbers rnd1 and rnd2.
 * EVIDENCE (Xbox twin 0x144bd0, called by 0x144ea0 = 80260870 and 0x144f40 = 80260964, same fields, order and rnd1 / rnd2):
 * - move is one vector: the twin computes its three values and passes them to the constructor V3(x, y, z) (call at 0x144e32
 *   to 0x1ad190), then copies the result into the output at 0x144e37 to 0x144e53.
 * - To<T>: the twin truncates at all six places used here (0x144c15, 0x144c5a, 0x144cac, 0x144cf6, 0x144d43, 0x144d8b) with
 *   the same block of inline assembly (push esp, push eax, fld, fstcw, or 0xc00, fldcw, frndint, fistp, fldcw, pops). That
 *   compiler's own (int)x is probably cvttss2si (71 places in default.xbe), so the source very likely had its own function.
 *   Round at 0x144dcb is its partner without the control word.
 * - its result type: the GameCube code narrows the result where a plain int result does not (with int 188 to 190 words, not
 *   191; one clrlwi of colour[2] is lost), and the first call narrows to short, the others to u8 (u8 everywhere: 1 word
 *   differs). rnd() of matched 801a54cc returns short for the same reason.
 * GREY: one template or one function per type cannot be told apart, both give the same code. Names are guesses.
 */
struct V3 {
    float x, y, z;
    V3(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Source {
    u8 c0, c1;
    u16 x2;
    u8 colour[4];
    float x8;
    V3 move;
    float v18;
};
struct Generated {
    u8 x0, x1, x2, x3;
    short x4;
    char p6[2];
    float x8;
    V3 move;
    float v18;
};
extern int sda_m6630;
extern "C" float Rng_float(int *);
template <class T> inline T To(float x) { return (T)(int)x; }
static inline int Round(float x)
{
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
static inline void Blend(u8 *out, const u8 *a, const u8 *b, float r)
{
    *out = To<u8>((float)*a + r * ((float)*b - (float)*a));
}
extern "C" void AresFireMote_RandomSettings(const Source *a, const Source *b, Generated *o, u8 *colour)
{
    float rnd1 = Rng_float(&sda_m6630);
    float rnd2 = Rng_float(&sda_m6630);
    u8 v0 = a->c0 + To<short>(rnd1 * (float)(b->c0 - a->c0));
    u8 v1 = a->c1 + To<u8>(rnd1 * (float)(b->c1 - a->c1));
    o->x2 = v0;
    o->x1 = v0;
    o->x3 = v1;
    Blend(&colour[0], &a->colour[0], &b->colour[0], rnd2);
    Blend(&colour[1], &a->colour[1], &b->colour[1], rnd2);
    Blend(&colour[2], &a->colour[2], &b->colour[2], rnd1);
    Blend(&colour[3], &a->colour[3], &b->colour[3], rnd1);
    o->x0 = colour[3];
    o->x4 = a->x2 + (short)Round(rnd2 * (float)(b->x2 - a->x2));
    o->move = V3(a->move.x + rnd2 * (b->move.x - a->move.x), a->move.y + rnd1 * (b->move.y - a->move.y),
                 a->move.z + rnd1 * (b->move.z - a->move.z));
    o->v18 = a->v18 + rnd2 * (b->v18 - a->v18);
    o->x8 = a->x8 + rnd1 * (b->x8 - a->x8);
}
