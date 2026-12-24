/* Plasma_BuildNoiseTable @ 802000e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued permuter source (no zero variable, no pointer copies, literals
   instead of extern .sdata2 variables). Fills the 256-float table D_803d6824 with 5.0 * fn_80206100(&state)
   - 2.5 (fmsubs at 80200128), then runs six passes that spread a quarter of each entry to both neighbours (indices
   wrap with & 0xff) and halve it. Constants checked in .sdata2: 5.0f (r2-0x43a8), 2.5f (r2-0x43a4), 0.5f
   (r2-0x43a0), 0.25f (r2-0x439c). The wrapper at 80206100 forwards the seed pointer to 8007c188,
   which updates its 32-bit word and returns the float consumed in 80200128. */
typedef unsigned int u32;
typedef float f32;
extern f32 D_803d6824[256];
extern int sda_m6630;
f32 Rng_float(int *rng);
void BuildNoiseTable__6PlasmaFv(struct Plasma *self)
{
    u32 i;
    u32 p;
    u32 j;
    for (i = 0; i < 256; i++) {
        D_803d6824[i] = 5.0f * Rng_float(&sda_m6630) - 2.5f;
    }
    for (p = 0; p < 6; p++) {
        for (j = 0; j < 256; j++) {
            D_803d6824[(j - 1) & 0xff] += 0.25f * D_803d6824[j];
            D_803d6824[(j + 1) & 0xff] += 0.25f * D_803d6824[j];
            D_803d6824[j] *= 0.5f;
        }
    }
}
