/* 8024c8f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BangEffect_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Item of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c).
   sprites: the two Sprite records of the pool, texture is their field at +0x14 (set by 8009be6c, key of 8019a390).
   corner and extent: 8024ca60 makes them, 8024cb14 stores them. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"
/* [FP-UNSETREC1] 8024c8f8: init of the 8024cb14 particle-ring TU object: 32 + 2 pool handles (SpriteStore_AllocSprite) turned into element
   pointers and released (rel() of 8024cfd0), then x1c = (0,0,0,w) and x2c..x34 = 0. ORIGINAL READS UNSET VALUE: x1c.w is stored from a
   never-written saved FPR (DOL stfs f31, 0x28(r27)) (fix for PC port: set w). */
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { u32 *x0; u16 h4; u16 h6; } P;
typedef struct { SpriteRef h; char p[0xc]; } A;
typedef struct { SpriteRef h; char p[0x1c]; } B;
typedef struct { char p[0x18]; char *x18; char p1c[4]; } Blk;
typedef struct { char p[8]; Blk *x8; } R;
typedef struct { char p0[0x14]; u16 texture; char p16[6]; } S;
typedef struct { char p[4]; S *sprites; R *store; char pc[0x1c - 0xc]; V4 corner; V3 extent; char p38[0x48 - 0x38]; A a[32]; B b[2]; } O;
extern u32 SpriteStore_AllocSprite(R *, u16);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline P *hp(SpriteRef h) { return SPRITE_REF_GET_LIVE(P, h); }
static inline void rel(SpriteRef *h) {
    if (SPRITE_REF_IS_LIVE(*h)) {
        P *p = hp(*h);
        p->x0[p->h6 * 4 + 3] = -1;
        SPRITE_REF_CLEAR_LIVE(*h);
    }
}
void BangEffect_Init(O *o, R *r, const S *s)
{
    float w;
    int i; int n; n = s[0].texture;
    o->store = r;
    o->sprites = (S *)s;
    for (i = 0; i < 32; i++) {
        u32 h = SpriteStore_AllocSprite(r, n);
        ((A *)o->a)[i].h = SPRITE_REF_LIVE_FROM(r->x8[h >> 16].x18 + (h & 0xffff) * 8);
        rel(&((A *)o->a)[i].h);
    }
    n = s[1].texture;
    for (i = 0; i < 2; i++) {
        u32 h = SpriteStore_AllocSprite(r, n);
        ((B *)o->b)[i].h = SPRITE_REF_LIVE_FROM(r->x8[h >> 16].x18 + (h & 0xffff) * 8);
        rel(&((B *)o->b)[i].h);
    }
    set4(&o->corner, 0.0f, 0.0f, 0.0f, w);   /* ORIGINAL READS UNSET VALUE: w never set before this store (fix for PC port) */
    o->extent.x = 0.0f;
    o->extent.y = 0.0f;
    o->extent.z = 0.0f;
}
