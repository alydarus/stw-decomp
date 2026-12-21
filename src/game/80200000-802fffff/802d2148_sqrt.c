/* sqrt @ 802d2148  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MSL cmath declares double sqrt(double). 802d2154 calls the fdlibm implementation __ieee754_sqrt (802d1f00). */

extern double __ieee754_sqrt(double);

double sqrt(double x)
{
    return __ieee754_sqrt(x);
}
