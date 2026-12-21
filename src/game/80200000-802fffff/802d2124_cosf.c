/* cosf @ 802d2124  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin sdk_math.h: cosf takes and returns float. 802d2130 calls cos (802d17a8) then rounds its result to single precision. */

extern double cos(double);

float cosf(float x)
{
    return (float)cos(x);
}
