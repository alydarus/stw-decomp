/* PointLights_AddFlame @ 800659b0  EXACT GC/2.7 -O4,s -str pool (without -relax_pointers) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 800659d0/d8 reads the slot base and index before the random draw; 800659e8 stores its result using both saved values. GC 8007c1e0/fc reads and updates the seed.
 * GC 80065d34..70 fills 256 colours at +0x1c, stride 16. The light record has stride 0x2c; 80065a24..40 copies position.xyzw and 80065a48..64 copies colour.xyzw to record+0x14.
 * GC 80065a6c..7c preserves and returns the pre-call index. The radius in f1 reaches 80071c04 through 80065ba8, together with the position supplied in r5 at 80065a18.
 */
/* Field names: active (8005bf10 / 8005c168). */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Light { V4 pos; f32 range_sq; V4 colour; u8 active; char p25[0x2c - 0x25]; };
struct Lights {
    Light *lights;
    char p4[0x10 - 4];
    u16 count;
    char p12[2];
    u8 *slot;
    char p18[4];
    V4 palette[256];
};

extern "C" u32 sda_m662c;
extern "C" s32 Random_up_to(u32 *pool, s32 n);
extern "C" void PointLights_AddToGrid(Lights *l, int i, const V4 *pos, f32 r);

extern "C" u16 PointLights_AddFlame(Lights *l, const V4 *pos, f32 r)
{
    u16 i;
    u8 *slots;
    const V4 *colour;
    Light *e;
    u16 n;
    slots = l->slot;
    i = l->count;
    slots[i] = Random_up_to(&sda_m662c, 0xff);
    colour = &l->palette[l->slot[l->count]];
    e = &l->lights[l->count];
    e->pos = *pos;
    e->range_sq = r * r;
    e->colour = *colour;
    e->active = 0;
    n = l->count;
    PointLights_AddToGrid(l, n, pos, r);
    l->count++;
    return n;
}
