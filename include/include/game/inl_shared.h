/* game/inl_shared.h - shared pasted-in helpers (study INLINE1, 2026-11-17).
 * Each helper is the dominant form found in the EXACT sources (rebuild/src/match/FP/game/*), copied verbatim
 * (in1t/defs.py NAME prints the variants and counts). Ranking of the pieces they produce: data/inline1_pieces.tsv.
 * Works from C and C++. Include it INSTEAD of a local copy (do not also define the same name in the draft).
 * Opt out of single helpers with  #define INL_NO_SQRT / INL_NO_RND  before the include.
 *   My_sqrtf  (46 + 18 + 5 exact users)  frsqrte + 3 Newton steps + fpclassify tail; piece ranks 2,3,10,11,13,16,36,38
 *   SqrtIn    (5)   the same, in place on a float lvalue (C++ reference / C pointer form SqrtInP)
 *   rndi      (43 + 5)  round-half-away int, (0.5f + q) operand order; rnd = the (x + 0.5f) order (8)
 *   wrap      (37 + 6)  v - p * (float)rndi(v / p)          piece ranks 5,9,17,18,27 (cror/fctiwz)
 *   (set3/set4, getm, alloc/rel are NOT here: they take per-TU struct types; copy them from the exact sibling.)
 * INLINE1 finding: the drafts that contain these pieces already reproduce them (in-place SqrtIn form = same code;
 * the returning My_sqrtf form costs 2 words and ~10-35 eq where the DOL keeps the value in place).
 * Xbox: these stay real calls on the Xbox build (001ad760 53B / 001ad7a0 53B sqrt-like, 001ad190 V3 ctor,
 * 001ad6f0 copy, 001ad720 add, 001ad9b0/001ada20 rotX/rotY) - see [FP-XBOX]. */
#ifndef GAME_INL_SHARED_H
#define GAME_INL_SHARED_H

#ifdef __cplusplus
extern "C" double __frsqrte(double);
#else
extern double __frsqrte(double);
#endif
extern float D_804782E0[16];

#ifndef INL_NO_SQRT
static inline float My_sqrtf(float x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (float)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        float tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}

/* in-place form: the DOL keeps the value in the variable's own register (no return copy) */
static inline void SqrtInP(float *px) {
    const double _half = .5;
    const double _three = 3.0;
    float x = *px;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (float)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
    } else {
        float tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}
#ifdef __cplusplus
static inline void SqrtIn(float &x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        float tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
    }
}
#endif
#endif /* INL_NO_SQRT */

#ifndef INL_NO_RND
static inline int rndi(float q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline int rnd(float x) { if (x >= 0.0f) return (int)(x + 0.5f); return (int)(x - 0.5f); }
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
#endif

#endif /* GAME_INL_SHARED_H */
