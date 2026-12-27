/* Ent_CHECKPOINT_Trigger @ 8028eaf8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80045b0c passes snapshot +0x66 to 800569e8, which writes six bytes through +0x6b. */
/* Evidence: GC 80067ad0 case 136 (0x88) -> 8026ea54 -> ctor 8028e920 (vtable 0x80340508, slot +0x18 Trigger,
   see siblings 8028e980 and 8028f28c); DOL strings "ET_CHECKPOINT" (0x802ee41c) and "CHECKPOINT_REACHED"
   (0x802f1283, text id 0x12a via 80076740); calls EntityManager_save_state (8006a64c); Xbox ET_CHECKPOINT (136). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

struct V3 { f32 x, y, z; };
struct Effect { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(V3 *, int); };
struct S30 { Effect *effect; };
struct Ent_CHECKPOINT { char pad[0x18]; int number; u32 character_limit; int characters_kept_free; int path_budget; int target_budget; int walk_budget; S30 s30; };
struct G { char pad[POOL_AT(0x4a8)]; u16 h4a8; u16 h4aa; u16 h4ac; char pad2[0x10]; };
extern G D_80358f58;
struct H { char pad[0x1390e]; u16 a; u16 b; u16 c; char pad2[0x10]; };
extern H D_8038f4f4;
struct K { char pad[0x1c]; int checkpoint; char pad1[0x34c - 0x20]; char snapshot[0x6c]; char pad2[0xc]; };
extern K D_803a7b14;
extern Ent_CHECKPOINT *sda13_m6030;
extern char *sda13_m7504;
extern void *sda13_m7708;
extern char D_80361bf8[], D_8035b330[];
extern "C" {
void *TextManager_GetText(void *, int, int);
void Banner_SetText(void *, void *);
void SoundHook_OnCheckpoint_stub(S30 *);
void Character_SaveSnapshot(void *, void *);
void EntityManager_save_state(void *, int);
}
extern "C" void Trigger__14Ent_CHECKPOINTFP15EntityInterface(Ent_CHECKPOINT *t) {
    if (sda13_m6030 != t) {
        Banner_SetText(sda13_m7504 + 0x1c34, TextManager_GetText(D_80361bf8, 0x12a, 0));
        sda13_m6030 = t;
    }
    SoundHook_OnCheckpoint_stub(&t->s30);
    if (t->s30.effect) {
        V3 v;
        v.z = v.y = v.x = 0.0f;
        t->s30.effect->v3(&v, 0);
    }
    Character_SaveSnapshot(sda13_m7708, D_803a7b14.snapshot);
    D_803a7b14.snapshot[0x65] = 0;
    EntityManager_save_state(D_8035b330, 0);
    {
        u32 a = t->character_limit;
        int b = t->characters_kept_free;
        if (a) D_80358f58.h4aa = a;
        else D_80358f58.h4aa = D_80358f58.h4a8;
        D_80358f58.h4ac = b;
    }
    {
        u16 a, b, c; a = t->path_budget; c = t->walk_budget; b = t->target_budget;
        D_8038f4f4.a = a < 20 ? 20 : a;
        D_8038f4f4.c = b < 5 ? 5 : b;
        D_8038f4f4.b = c < 5 ? 5 : c;
    }
    D_803a7b14.checkpoint = t->number;
}
