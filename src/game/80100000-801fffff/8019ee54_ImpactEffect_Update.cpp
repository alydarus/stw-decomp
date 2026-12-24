/* ImpactEffect_Update @ 8019ee54  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * PageTable_RemoveUse: GC 0x8019ef1c passes the sprite in r4; 0x8019a77c forwards it and 0x8019a7d0 reads the key at +4.
 * ImpactParticle_ApplyGravityAndDrag: GC 0x8019f01c indexes by the particle byte at +0, adjusts y at 0x8019f040 and scales xyz by the float read at 0x8019f03c.
 * GC 0x8019ef58 and 0x8019ef78 preserve the indexed byte addresses across the accumulator calls; both receive the same particle base.
 * GC 0x8019f130..0x8019f14c constructs sixteen 0x30-byte particles. Xbox 0x3e15c constructs (x, floor, z) and 0x3e17f scales the velocity by value.
 * ImpactParticle_StepAlpha: GC 0x8019ef4c passes the particle base, and 0x8019f06c/0x8019f0b4 access +0x2c/+0x20.
 * ImpactParticle_StepSpin: GC 0x8019ef68 passes that base again, and 0x8019f0d4/0x8019f10c access +0x24/+0x28.
 * GC 0x8019eeb4 forms the indexed base before adding +0x68 at 0x8019eed8.
 */
#include "refs/tp/libs/dolphin/include/dolphin/gx/GXStruct.h"

struct V3 {
    f32 x, y, z;
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 &operator+=(const V3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
};
struct Vtx { V3 pos; u32 w; };
struct Blk { Vtx pos[16]; char p100[0x40]; GXColor col[16]; u8 spin[16]; };
struct Spr { Blk *b; u16 x4; u16 idx; };
struct Part { u8 x0; char p1[3]; V3 vel; f32 x10; s16 life; char p16[0x30 - 0x16]; };
struct E {
    char p0[0x17];
    u8 hits_floor;              /* its particles stay above floor and lose speed there */
    char p18[0x38 - 0x18];
    f32 floor;
    char p3c[0x44 - 0x3c];
    int count;
    char p48[0x68 - 0x48];
    Part part[16];
    Spr *spr[16];
    char *pool;
};
extern "C" {
extern f32 sda13_m7d90;
void PageTable_RemoveUse(char *p, Spr *s);
void ImpactParticle_ApplyGravityAndDrag(Part *p);
int ImpactParticle_StepAlpha(char *p);
s8 ImpactParticle_StepSpin(char *p);
}

extern "C" u8 ImpactEffect_Update(E *e, u8 spawn, f32 dt) {
    Spr *s;
    Vtx *pv;
    Part *pp;
    int n = e->count;
    u32 i;
    for (i = 0; i < 16 && n != 0; i++) {
        s = e->spr[i];
        pv = &s->b->pos[s->idx];
        if (pv->w != 0xffffffff) {
            Part *particles = e->part;
            pp = particles + i;
            pv->pos += pp->vel * dt;
            n--;
            if (spawn) {
                if (--pp->life <= 0) {
                    pv->w = 0xffffffff;
                    e->count--;
                    PageTable_RemoveUse(e->pool + 0xc, s);
                } else {
                    ImpactParticle_ApplyGravityAndDrag(pp);
                    GXColor *col = s->b->col;
                    GXColor &c = col[s->idx];
                    c.a += ImpactParticle_StepAlpha((char *)pp);
                    u8 *flags = s->b->spin;
                    u8 &flag = flags[s->idx];
                    flag += ImpactParticle_StepSpin((char *)pp);
                    if (e->hits_floor) {
                        if (pv->pos.y < e->floor) {
                            pv->pos = V3(pv->pos.x, e->floor, pv->pos.z);
                            pp->vel = pp->vel * sda13_m7d90;
                        }
                    }
                }
            }
        }
    }
    return e->count != 0;
}
