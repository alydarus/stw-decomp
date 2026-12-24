/* Tactics_BlockPlacesOpposite @ 800a1898  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source. Picks the octant (0..7) of the direction p in
   the x/z plane from the signs of x and z and the tan(22.5) / tan(67.5) slopes, then calls fn_800a1eec
   with weight 0.75 for the opposite octant and its two neighbours.
   - In the quadrant where both are negative the compares are written with -x and -z (fneg at 800a19ac
     and 800a19b4); assigning x = -x, z = -z there gives other FPRs (5 REG + 6 OP).
   - The direction pointer is not const: with const V3 * the x load is scheduled before the 0.0f
     constant (800a18a0..800a18b0).
   - .sdata2 (checked by hand): 0.0f r2-0x6bf4, 0.75f r2-0x6be8, 0.41421357f r2-0x6ba4,
     2.4142134f r2-0x6ba0. */
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 x, y, z; } V3;

extern void BlockPlace__7TacticsFUcf(void *o, u8 dir, f32 k);

#define TAN_22_5 0.41421357f
#define TAN_67_5 2.4142134f

static inline int octant(V3 *p)
{
    int oct;
    f32 x;
    f32 z;
    u8 xpos, zpos;
    xpos = (x = p->x) >= 0.0f;
    zpos = (z = p->z) >= 0.0f;
    switch (xpos | zpos << 1) {
    case 3:
        if (x < TAN_22_5 * z) {
            oct = 0;
        } else if (x < TAN_67_5 * z) {
            oct = 1;
        } else {
            oct = 2;
        }
        break;
    case 1:
        z = -z;
        if (x < TAN_22_5 * z) {
            oct = 4;
        } else if (x < TAN_67_5 * z) {
            oct = 3;
        } else {
            oct = 2;
        }
        break;
    case 2:
        x = -x;
        if (x < TAN_22_5 * z) {
            oct = 0;
        } else if (x < TAN_67_5 * z) {
            oct = 7;
        } else {
            oct = 6;
        }
        break;
    case 0:
        if (-x < TAN_22_5 * -z) {
            oct = 4;
        } else if (-x < TAN_67_5 * -z) {
            oct = 5;
        } else {
            oct = 6;
        }
        break;
    default:
        oct = 0;
        break;
    }
    return oct;
}

void Tactics_BlockPlacesOpposite(void *o, V3 *p)
{
    u8 back = (octant(p) + 4) & 7;
    BlockPlace__7TacticsFUcf(o, back, 0.75f);
    BlockPlace__7TacticsFUcf(o, (back + 1) & 7, 0.75f);
    BlockPlace__7TacticsFUcf(o, (back + 7) & 7, 0.75f);
}
