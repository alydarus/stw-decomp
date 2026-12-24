/* 8022045c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MagicDustEffect_Init */
//CPP
#include "match/ctx.h"

/* Sets up one pool-handle object: handle from SpriteStore_AllocSprite, entry looked up in the bank, then a zero vector and three zeros. */
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
typedef struct Model { char p0[0x14]; u16 texture; } Model;
typedef struct Entry { char p0[8]; } Entry;
typedef struct Bank { char p0[8]; char *x8; } Bank;
typedef struct O {
    u16 sprite;
    Entry *slot;
    V4 spin;
    f32 dir_x, dir_y, dir_z;
    char p24[0x64 - 0x24];
    const Model *sheet;
    Bank *store;
} O;
extern "C" u32 SpriteStore_AllocSprite(Bank *, int);
extern "C" void MagicDustEffect_Init(O *o, Bank *bank, const Model *m)
{
    o->store = bank;
    o->sheet = m;
    o->sprite = SpriteStore_AllocSprite(bank, m->texture);
    {
        u32 h = o->sprite;
        o->slot = (Entry *)(((char **)bank->x8)[(h >> 16) * 8 + 6] + (h & 0xffff) * 8);
    }
    o->spin = V4(0.0f, 0.0f, 0.0f); /* ORIGINAL READS UNSET VALUE: w is never set (DOL 802204c4 stfs f31, 0x14(r30)) */
    o->dir_x = 0.0f;
    o->dir_y = 0.0f;
    o->dir_z = 0.0f;
}

