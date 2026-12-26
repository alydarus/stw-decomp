/* Ent_PURSUE_AREA_OnAllianceChanging @ 801d0af4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
/* Xbox pair 0x11f710 (vtable slot, ret 0xc): returns when the alliance bit of +0x38 is set in the row of the last argument, else removes the entity from the list at +0x70 (0xcc0e0) and, if it was there, calls 0x11f4e0 with (entity, 0). */
/* 0x11f4e0 is out of line on Xbox and inline in GC here and in the sibling 801d0a60: it walks the characters at +0x44 (count +0x4c) and calls 0x97ca0 (GC 801d8b34) on each whose order at +0x53c has type 0x1b. */
/* Callees as the binary shows (issue #14): 801e7b08 returns a bool (Xbox 0xcc0e0 returns al, GC tests the low byte); 801d8b34 compares its second argument with the pointer at +0x6c of the order (Xbox 0x97ca0). */
/* ally() is the alliance-table inline of 80284404, 801cf1ac and 801cb2bc; here +0x38 is a word whose low byte is the group (Xbox 0x11f712 reads the byte). */
/* 801d8b90..801d8ba0 reads order+0x20 then character+0x548; 801d0b08 takes the low byte of the group for the table. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Ent;
struct Order { char p0[0x18]; int type; char p1c[0x70 - 0x1c]; };
struct List { void **x0; char p4[0x10 - 4]; u32 x10; };
extern "C" u8 RefMap_Remove(List *l, Ent *e);
extern "C" void Ent_ACT_GUARD_drop_target(Order *o, Ent *e, u8 f);
struct Ctl {
    char p0[0x44];
    Character **x44;
    char p48[4];
    u32 x4c;
    char p50[0x70 - 0x50];
    List x70;
    void x11f4e0(Ent *e, u8 f) {
        for (u32 i = 0; i < x4c; i++) {
            Order *o = x44[i]->order_cur;
            if (o->type == 0x1b) Ent_ACT_GUARD_drop_target(o, e, f);
        }
    }
    /* inline in both Xbox 0x11f6d0 and 0x11f710 */
    void remove_x70(Ent *e) {
        if (RefMap_Remove(&x70, e)) x11f4e0(e, 0);
    }
};
struct Obj { char p0[0x38]; u32 alliance_group; char p3c[0x48 - 0x3c]; Ctl *target_acquire_area; };
extern u32 D_8038ca98[];
static inline u32 ally(u8 a, u8 b) { return (1u << a) & D_8038ca98[b]; }

extern "C" void OnAllianceChanging__15Ent_PURSUE_AREAFPviUc(Obj *self, Ent *e, int, unsigned grp) {
    if (ally(self->alliance_group, grp)) return;
    self->target_acquire_area->remove_x70(e);
}
