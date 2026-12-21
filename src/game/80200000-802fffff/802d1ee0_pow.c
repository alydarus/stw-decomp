/* pow @ 802d1ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL ansi_fp.c: __dec2num calls pow at 802c5260 and 802c5290. This wrapper forwards to __ieee754_pow at 802d1eec. */

extern double __ieee754_pow(double, double);

double pow(double x, double y)
{
    return __ieee754_pow(x, y);
}
