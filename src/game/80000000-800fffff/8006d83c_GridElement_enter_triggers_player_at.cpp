/* GridElement_enter_triggers_player_at @ 8006d83c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* Field names: the boxes and bands of kind 0 (8006cc64) */
/* Trigger volumes, the same scheme as trigger_boxes5 (8006d630, its sole caller 80045e44 calls both): for each box
 * (0x1c bytes at +0x68, count +0x6c) and each height band (0xc bytes at +0x70, count +0x74) that held the previous
 * position (r6), the owner's check (catalogue check_crossing__11TriggerAreaFP9CharacterUc = A::check(Character *, unsigned char)) runs with 1 when the
 * new position (r5) has left it, or, for boxes, when TriggerArea_enabled_this_frame says so. The containment tests are bool inlines
 * (the DOL materialises li 0 / li 1 and tests with clrlwi.), in the order x, z, y as compared in the DOL.
 * TriggerArea_enabled_this_frame is declared returning u8: 8006d988 tests only the low byte of its result (published as s32).
 * A spans 0x3c bytes: check reads +0x38 of it (801cf9c4). The two loops have their own counters (the DOL keeps
 * both in r26 while the box pointer of the first loop lives in r27). */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
};

struct Character;

struct TriggerArea {
    u8 x0[0x3c];
    void check_crossing(Character *who, u8 on);
};

extern "C" u8 TriggerArea_enabled_this_frame(TriggerArea *a);

struct Box {
    TriggerArea *x0;
    f32 x4, x8, xc;
    f32 x10, x14, x18;
    bool contains(const V3 &p) const
    {
        return x4 <= p.x && p.x <= x10 && xc <= p.z && p.z <= x18 && x8 <= p.y && p.y <= x14;
    }
};

struct Band {
    TriggerArea *x0;
    f32 x4, x8;
    bool contains(const V3 &p) const { return x4 <= p.y && p.y <= x8; }
};

struct O {
    char x0[0x68];
    Box *boxes;
    u32 box_count;
    Band *bands;
    u32 band_count;
};

extern "C" void GridElement_enter_triggers_player_at(O *o, Character *who, const V3 *now, const V3 *prev)
{
    Box *box;
    Band *band;
    u32 i;
    u32 j;

    for (i = 0; i < o->box_count; i++) {
        box = &o->boxes[i];
        if (box->contains(*prev)) {
            if (!box->contains(*now)) {
                box->x0->check_crossing(who, 1);
            } else if (TriggerArea_enabled_this_frame(box->x0)) {
                box->x0->check_crossing(who, 1);
            }
        }
    }
    for (j = 0; j < o->band_count; j++) {
        band = &o->bands[j];
        if (band->contains(*prev)) {
            if (!band->contains(*now)) {
                band->x0->check_crossing(who, 1);
            }
        }
    }
}
