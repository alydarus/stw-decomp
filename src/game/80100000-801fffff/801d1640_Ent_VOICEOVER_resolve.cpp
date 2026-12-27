/* Ent_VOICEOVER_resolve @ 801d1640  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * GC 801d1668 maps an unsigned id to an entity; 8006a228..44 retrieves the entry and dispatches through +0x80.
 * 8003c95c returns the greater of two unsigned words. The negative-duration path supplies a length-derived key.
 * 8018386c passes the name to strlen and 801838c4 reads *head. Xbox 0x122a04 passes both arguments to the GC no-op.
 * 801d1724 dispatches to +0x94 (shared VO::s35); Xbox 0x122a1b tail-calls its slot. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "match/N1/vt.h"
struct Base;
struct Ent_VOICEOVER : VO {
    char p4[0x20 - 4]; int x20; u32 ent; char *name; char *x2c; char p30[4]; int x34; char p38[0x40 - 0x38];
    f32 len; char p44[4]; Base *x48; void *x4c; char p50[4]; u32 x54;
    void resolve();
};
extern "C" void *EntityManager_get_entity_mapped(void *mgr, u32 id);
extern "C" u32 strlen(const char *s);
extern "C" u32 max_u32(u32 *minimum, u32 *key);
extern "C" void Sound_BuildEffectList(char *name, Base **head, u32 *out);
extern "C" void SoundHook_SetName_stub(Base **head, char *name);
extern char D_8035b330[];
extern f32 D_80477c80;
extern u32 D_80477f5c;
void Ent_VOICEOVER::resolve() {
    if (ent) x4c = EntityManager_get_entity_mapped(D_8035b330, ent);
    x54 = (u32)(len * D_80477c80);
    if (len < 0.0f) {
        u32 key = (u32)(0.05f * (f32)strlen(name));
        x54 = (u32)(D_80477c80 * (f32)max_u32(&D_80477f5c, &key));
    }
    Sound_BuildEffectList(x2c, &x48, 0);
    SoundHook_SetName_stub(&x48, x2c);
    x20 = x34;
    s35();
}
