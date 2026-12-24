/* Act2a_PowerAttackResist_EndWithBang @ 80288158  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80288268 stores incoming f31 as w without setting it first. GC 80288280..80288290 takes +0x14 without a null check in case 2. */
/* Evidence: called from 8028770c (Activity vtable 0x8033fa34); +0x28 is the voice slot index passed to
   CharacterFires_Stop(g_world + 0x134, &t->voice_slot) (802755d0_CharacterFires_Stop.cpp: "Releases the voice whose index is
   in *slot"); &t->p10->pos replaces (char *)t->p10 + 0x14 (pos at +0x14 of struct O). */
//CPP
#include "match/ctx.h"

struct OwnV3 { f32 x, y, z, q; OwnV3() {} OwnV3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} OwnV3 operator*(f32 k) const { return OwnV3(x * k, y * k, z * k); } };
inline OwnV3 operator+(const OwnV3 &a, const OwnV3 &b) { return OwnV3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct V4 { f32 x, y, z, w; V4() {} V4(const OwnV3 &v, f32 d) : x(v.x), y(v.y), z(v.z), w(d) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct T { ActivityData base; Character *p10; char pad2[0x14]; s32 voice_slot; s32 pad2c; s8 b30; };
typedef struct { char d[0x750]; } E750;
extern E750 D_803d6c24[3];
struct SE { char pad[0x14]; char x14[4]; };
extern SE D_8038d9e0;
extern char D_80455eec[];
extern f32 sda13_m7b04;
extern char *g_world;
extern void *sda13_m6a54;
extern "C" {
void Stop__9ParticlesFv(void *);
void Lights_TurnOff(void *, int);
void CharacterFires_Stop(void *, s32 *);
void WorldEffects_StartExplosion(void *, V4 *, int, int, f32);
void SceneLighting_RestoreColour(void *);
void SpriteEffectsManager_StartDustPowerAttack(void *, OwnV3 *);
void SpriteEffectsManager_StartImpactPowerAttack(void *, OwnV3 *);
void Plasma_EndStabPower(void *);
}
extern "C" void Act2a_PowerAttackResist_EndWithBang(T *t) {
    switch (t->base.owner->weapon_kind) {
    case 0:
    case 0x19:
        Stop__9ParticlesFv(D_80455eec);
        if (t->b30 != -1) {
            Lights_TurnOff(D_8038d9e0.x14, (u8)t->b30);
            t->b30 = -1;
        }
        break;
    case 1:
        CharacterFires_Stop(g_world + 0x134, &t->voice_slot);
        if (t->p10) {
            f32 w;
            V4 v(((*(OwnV3 *)&t->base.owner->pos) + (*(OwnV3 *)&t->p10->pos)) * sda13_m7b04, w);
            WorldEffects_StartExplosion(g_world + 0x188, &v, 7, 0, 1.0f);
        }
        break;
    case 2: {
        int i;
        OwnV3 *q;
        SceneLighting_RestoreColour(&D_8038d9e0);
        q = &(*(OwnV3 *)&t->p10->pos);
        SpriteEffectsManager_StartDustPowerAttack(sda13_m6a54, q);
        for (i = 0; i < 2; i++) SpriteEffectsManager_StartImpactPowerAttack(sda13_m6a54, q);
        break;
    }
    case 3:
        Plasma_EndStabPower(&D_803d6c24[1]);
        break;
    }
}
