/* Ent_VOICEOVER_Trigger @ 801d1790  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Slot 6 of the Ent_TYPE_173 vtable (entry 80330810, between Ent_VOICEOVER_Stop and _vm7). Xbox pair 0x121820:
 * when the base test (Entity_parent_allows, Xbox 0x115980) passes and the linked entity at +0x4c is set and enabled (all_flag,
 * Xbox 0x1156d0), slot 42 (+0xb0, VO::s42 from include/match/N1/vt.h; Xbox +0xa8) gives its character; unless that
 * character is dead (+0x233 bit 0x40, Xbox +0x20b bit 0x02) or flagged at +0x23a bit 0x02 (Xbox +0x212 bit 0x40), the
 * object calls 8015f5b4 on its +0x48 member, sets the byte +0x58 and enables itself (Entity_set_enabled(this, 1)).
 * Callees as the binary shows (issue #14): Entity_parent_allows returns a byte (801d17a8 tests the low byte, as in 801e8e50);
 * 8015f5b4 (a bare blr) receives this+0x48 (801d1804; Xbox 0x12185d pushes it and pops 4 bytes after 0x1fb50).
 * s42 returns the character: Character's override 80049d40 returns this; the base 80012ac8 returns 0.
 * The character test comes before the null test and the null test is repeated: the GC tests c at 801d17dc and again
 * at 801d17fc, where both the null path and the flagged paths join (Xbox 0x121847 keeps only the first test). */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
/* Review (GPT-6.2 Astra): The address-specific spelling is in signatures_800.csv; 80066448 and 80066588 read the linked entity at +0xc and +0x12. */
//CPP
#include "match/ctx.h"
#include "match/N1/vt.h"

struct Bits { u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1; };
struct Chr { char p0[0x233]; Bits flags233; char p234[0x23a - 0x234]; Bits flags23a; };
struct Entity : VO { char p4[0x12 - 4]; u8 x12; };
struct Sub { char p0[4]; };
struct Ent_TYPE_173 {
    char p0[0x48];
    Sub sound;
    Entity *speaker;
    char p50[0x58 - 0x50];
    u8 start_sound;
};

extern "C" u8 Entity_parent_allows(Ent_TYPE_173 *e);
extern "C" u8 Entity_is_enabled_with_parents(Entity *e); /* all_flag; the catalogue name is shared with 801466ec */
extern "C" void SoundHook_OnSpeech_stub(Sub *s);
extern "C" void Entity_set_enabled(Ent_TYPE_173 *e, int en);

extern "C" void Trigger__13Ent_VOICEOVERFP15EntityInterface(Ent_TYPE_173 *self) {
    if (Entity_parent_allows(self) && self->speaker && Entity_is_enabled_with_parents(self->speaker)) {
        Chr *c = (Chr *)self->speaker->s42();
        if ((c && !c->flags233.f40 && !c->flags23a.f02) || c == 0) {
            SoundHook_OnSpeech_stub(&self->sound);
            self->start_sound = 1;
            Entity_set_enabled(self, 1);
        }
    }
}
