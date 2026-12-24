/* 80287a78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Act2a_PowerAttackResist_InitWeaponEffects; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80275374 returns a pool slot or -1. GC 80287b54 stores it at +0x2c and 802882e0 releases it via 802755d0. Character fields follow w6_types.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct RGBA { u8 r, g, b, a; };
struct T {
    ActivityData base; char p10[0x1c - 0x10];
    f32 f1c;
    f32 f20;
    char pad2[8];
    int ownerSlot;
    char pad3[2];
    u8 b32;
};
struct LC {
    RGBA c0, c1;
    LC(const RGBA &a, const RGBA &b) {
        c1 = b; c0 = a;
        if (c0.a > 0x7f) c0.a = 0x7f;
        c0.a |= 0x80;
    }
};
extern char *g_world;
extern "C" int CharacterFires_Start(void *, int, f32, Character *, LC *);
extern "C" void Act2a_PowerAttackResist_InitWeaponEffects(T *t) {
    switch (t->base.owner->weapon_kind) {
    case 1: {
        static const RGBA ka = {0x64, 0x64, 0x96, 0x40};
        static const RGBA kb = {0x64, 0x64, 0xff, 0x60};
        static LC c(ka, kb);
        t->ownerSlot = CharacterFires_Start(g_world + 0x134, 9, -1.0f, t->base.owner, &c);
        break;
    }
    case 2:
        t->b32 = 0;
        t->f20 = t->f1c - 1.0f;
        break;
    case 3:
    case 0x19:
        break;
    }
}
