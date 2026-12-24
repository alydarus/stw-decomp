/* 8022045c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MagicDustEffect_Init */
//CPP
#include "match/ctx.h"

/* Sets up one pool-handle object: handle from SpriteStore_AllocSprite, entry looked up in the bank, then a zero vector and three zeros. */
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
typedef struct Model { char p0[0x14]; u16 x14; } Model;
typedef struct Entry { char p0[8]; } Entry;
typedef struct Bank { char p0[8]; char *x8; } Bank;
typedef struct O {
    u16 x0;
    Entry *x4;
    V4 x8;
    f32 x18, x1c, x20;
    char p24[0x64 - 0x24];
    const Model *x64;
    Bank *x68;
} O;
extern "C" u32 SpriteStore_AllocSprite(Bank *, int);
extern "C" void MagicDustEffect_Init(O *o, Bank *bank, const Model *m)
{
    o->x68 = bank;
    o->x64 = m;
    o->x0 = SpriteStore_AllocSprite(bank, m->x14);
    {
        u32 h = o->x0;
        o->x4 = (Entry *)(((char **)bank->x8)[(h >> 16) * 8 + 6] + (h & 0xffff) * 8);
    }
    o->x8 = V4(0.0f, 0.0f, 0.0f); /* ORIGINAL READS UNSET VALUE: w is never set (DOL 802204c4 stfs f31, 0x14(r30)) */
    o->x18 = 0.0f;
    o->x1c = 0.0f;
    o->x20 = 0.0f;
}

