/* log @ 802d1ec0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* The double call in 80264eb0 and the branch at 802d1ecc to __ieee754_log (802cf520) identify the fdlibm log wrapper. */

extern double __ieee754_log(double);

double log(double x)
{
    return __ieee754_log(x);
}
