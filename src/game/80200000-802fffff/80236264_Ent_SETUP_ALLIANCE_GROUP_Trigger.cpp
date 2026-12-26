/* Trigger__24Ent_SETUP_ALLIANCE_GROUPFP15EntityInterface @ 80236264  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80236178 initializes the 18 per-group overrides and group. 800ab3c0 updates both alliance rows. */
/* Xbox pair 0x12f040 (thiscall, ret 4): after the base trigger test (0x1159b0, GC 800669d8, this only), for alliance groups 1..17 */
/* it maps the entity's group +0x26 and the other group (0x9afa0, GC 800ab310), reads their relation (0x9aec0, GC 800ab230), */
/* replaces it with the per-group override at +0x14+k when set (0x9afc0, GC 800ab3ac) and writes it back (0x9afd0, GC 800ab3c0); */
/* all four are methods of the 22-row alliance table D_8038ca98 (Xbox 0x30f970). */
/* 800ab310, 800ab230 and 800ab3ac return int (published signatures); the results are kept as bytes (Xbox stores al). */
#include "match/ctx.h"

struct Ent {
    char pad[0x14];
    u8 relationOverride[18];
    u8 group;
};

extern u32 D_8038ca98[];
extern "C" u8 Entity_is_enabled(Ent *e);
extern "C" int Alliance_GetGroupForType(u32 *t, int g, int k);
extern "C" int Alliance_GetDefaultRelation(u32 *t, u8 a, u8 b);
extern "C" int Alliance_RelationOrDefault(u32 *t, int v);
extern "C" void Alliance_SetRelation(u32 *t, u8 a, u8 b, u8 m);

extern "C" void Trigger__24Ent_SETUP_ALLIANCE_GROUPFP15EntityInterface(Ent *self, u32 on) {
    if (Entity_is_enabled(self) && on) {
        for (u32 otherGroupId = 1; otherGroupId < 0x12; otherGroupId++) {
            u8 group = Alliance_GetGroupForType(D_8038ca98, self->group, 0x55);
            u8 otherGroup = Alliance_GetGroupForType(D_8038ca98, otherGroupId, 0x55);
            u8 relation = Alliance_GetDefaultRelation(D_8038ca98, group, otherGroup);
            if (self->relationOverride[otherGroupId])
                relation = Alliance_RelationOrDefault(D_8038ca98, self->relationOverride[otherGroupId]);
            Alliance_SetRelation(D_8038ca98, group, otherGroup, relation);
        }
    }
}
