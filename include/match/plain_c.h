/* plain_c.h: helpers for the plain C forms that stand next to the assembly and the console-only operations.
 * Used only by compilers other than the original one; for the original compiler this file is empty.
 *
 * What the console's processor does and C does not say:
 * - "multiply and add" is rounded once, not twice (PLAIN_MADD and the others below);
 * - frsqrte gives an estimate, not the true value of 1 / sqrt(x). The steps after it make it better, but the last bits
 *   of the result still depend on the estimate, so it has to be the console's own. The numbers of the table are
 *   measured on the console; they are described in the sources of the Dolphin emulator
 *   (Source/Core/Common/FloatUtils.cpp); the function here is written new;
 * - a single-precision multiplication looks at only 25 bits of its second factor. It matters only for a factor that is not
 *   a single-precision number itself, here the estimate. Also described in Dolphin (Interpreter_FPUtils.h).
 *   (Build these files without letting the compiler join multiplications and additions by itself: -ffp-contract=off.)
 * Not covered: the console can treat numbers too small for the normal form (denormals) as 0 (the NI bit). On a PC that is
 * a setting of the processor (flush to zero) for the whole program, not of a function.
 *
 * __frsqrte is a built-in of the original compiler and the game's sources declare it as an ordinary function. A PC program
 * that does not bring its own defines PLAIN_C_DEFINE_BUILTINS in ONE of its C files before including this file. */
#ifndef PLAIN_C_H
#define PLAIN_C_H
#ifndef __MWERKS__

/* a program that has its own functions for these two names them in PLAIN_FMAF and PLAIN_RSQRT_ESTIMATE */
#ifdef PLAIN_FMAF
#elif defined(__GNUC__) || defined(__clang__)
#define PLAIN_FMAF __builtin_fmaf
#else
#ifdef __cplusplus
extern "C"
#endif
float fmaf(float, float, float);
#define PLAIN_FMAF fmaf
#endif

/* the four forms of the console, each rounded once; the sign is changed after the rounding, as there */
#define PLAIN_MADD(a, c, b)  PLAIN_FMAF((a), (c), (b))        /*   a * c + b  */
#define PLAIN_MSUB(a, c, b)  PLAIN_FMAF((a), (c), -(b))       /*   a * c - b  */
#define PLAIN_NMSUB(a, c, b) (-PLAIN_FMAF((a), (c), -(b)))    /* -(a * c - b) */

typedef union PlainDouble {
    double d;
    unsigned long long u;
} PlainDouble;

/* frsqrte: the estimate of 1 / sqrt(x) */
#ifdef PLAIN_RSQRT_ESTIMATE
#define PlainRsqrtEstimate(x) PLAIN_RSQRT_ESTIMATE(x)
#else
static double PlainRsqrtEstimate(double x) {
    static const struct { int base, step; } part[32] = {
        /* the exponent field is odd */
        {0x3ffa000, 0x7a4}, {0x3c29000, 0x700}, {0x38aa000, 0x670}, {0x3572000, 0x5f2},
        {0x3279000, 0x584}, {0x2fb7000, 0x524}, {0x2d26000, 0x4cc}, {0x2ac0000, 0x47e},
        {0x2881000, 0x43a}, {0x2665000, 0x3fa}, {0x2468000, 0x3c2}, {0x2287000, 0x38e},
        {0x20c1000, 0x35e}, {0x1f12000, 0x332}, {0x1d79000, 0x30a}, {0x1bf4000, 0x2e6},
        /* the exponent field is even */
        {0x1a7e800, 0x568}, {0x17cb800, 0x4f3}, {0x1552800, 0x48d}, {0x130c000, 0x435},
        {0x10f2000, 0x3e7}, {0x0eff000, 0x3a2}, {0x0d2e000, 0x365}, {0x0b7c000, 0x32e},
        {0x09e5000, 0x2fc}, {0x0867000, 0x2d0}, {0x06ff000, 0x2a8}, {0x05ab800, 0x283},
        {0x046a000, 0x261}, {0x0339800, 0x243}, {0x0218800, 0x226}, {0x0105800, 0x20b},
    };
    PlainDouble v;
    int negative, exponent, place, rest;
    unsigned long long fraction;

    v.d = x;
    negative = (int)(v.u >> 63);
    exponent = (int)(v.u >> 52) & 0x7ff;
    fraction = v.u & 0xfffffffffffffull;

    if (exponent == 0x7ff && fraction != 0) return x + x;                 /* not a number: stays so */
    if (exponent == 0 && fraction == 0) {                                 /* 0: infinite, with the sign of the 0 */
        v.u |= 0x7ff0000000000000ull;
        return v.d;
    }
    if (negative) {                                                       /* no root: not a number */
        v.u = 0x7ff8000000000000ull;
        return v.d;
    }
    if (exponent == 0x7ff) return 0.0;                                    /* infinite */
    if (exponent == 0) {                                                  /* denormal: bring it into the normal form */
        exponent = 1;
        while (!(fraction >> 52)) {
            fraction <<= 1;
            exponent--;
        }
        fraction &= 0xfffffffffffffull;
    }

    place = (int)(fraction >> 48) + ((exponent & 1) ? 0 : 16);
    rest = (int)(fraction >> 37) & 0x7ff;
    /* half the exponent with the other sign; 3068 = 2 * 1023 + 1022, the difference is never negative */
    v.u = (unsigned long long)((3068 - exponent) / 2) << 52;
    v.u |= (unsigned long long)(part[place].base - part[place].step * rest) << 26;
    return v.d;
}
#endif

/* the second factor of a single-precision multiplication: 25 bits are left of it (normal numbers only) */
static double PlainFactor25(double x) {
    PlainDouble v;
    v.d = x;
    v.u = (v.u & 0xfffffffff8000000ull) + (v.u & 0x8000000ull);
    return v.d;
}

#ifdef PLAIN_C_DEFINE_BUILTINS
#ifdef __cplusplus
extern "C"
#endif
double __frsqrte(double x) { return PlainRsqrtEstimate(x); }
#endif

#endif /* not the original compiler */
#endif
