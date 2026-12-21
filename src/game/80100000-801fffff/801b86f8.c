/* 801b86f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b86f8; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801b86f8 advances only r3 to the emitter at +0x20 (801bc860) before calling 801b782c.
 * 800e0354 returns a signed slot, 80194e68 an EffectTable index. 801b98b0 releases both.
 * Forwarded arguments follow the call in 801b8b74 to the same function.
 * RGB at r2-0x4fdc and r2-0x4fd8 is (128,128,255), with 3.0f at r2-0x4fd4. */
#include "match/ctx.h"

typedef struct V4 V4;
typedef struct Entity Entity;
typedef struct Character Character;
typedef struct EffectTable EffectTable;
typedef struct { u8 r, g, b; } RGB;
typedef struct Projectile {
    char p0[0x64];
    u8 b80 : 1, b40 : 1, b20 : 1, rest : 5;
    char p65[0x70 - 0x65];
    int effect;
    s8 slot;
} Projectile;
typedef struct Emitter { char p0[0x38]; } Emitter;
typedef struct Part_801bc860 {
    char p0[0x20];
    Emitter emitter;
} Part_801bc860;

extern char D_8038d9e0[];
extern EffectTable *sda_m6a54;
extern s8 FUN_800e0354(void *, Projectile *, const RGB *, int, int, float, float);
extern int fn_80194e68(EffectTable *, const void *, int);
extern Projectile *fn_801b782c(Emitter *, const V4 *pos, Entity *owner, Character *target, int bone, u8 bit, const u8 *flags, float spread);

void fn_801b86f8(Part_801bc860 *part, const V4 *pos, Entity *owner, Character *target, int bone, u8 bit, const u8 *flags, float spread)
{
    Projectile *shot = fn_801b782c(&part->emitter, pos, owner, target, bone, bit, flags, spread);
    RGB c2, c1;

    if (shot) {
        if (shot->b20) {
            static const RGB color20 = { 128, 128, 255 };
            c1 = color20;
            shot->slot = FUN_800e0354(D_8038d9e0, shot, &c1, 0, 0, 3.0f, 3.0f);
        }
        if (shot->b40) {
            static const RGB color40 = { 128, 128, 255 };
            c2 = color40;
            shot->slot = FUN_800e0354(D_8038d9e0, shot, &c2, 0, 0, 3.0f, 3.0f);
        }
        if (shot->b80)
            shot->effect = fn_80194e68(sda_m6a54, shot, 2);
    }
}
