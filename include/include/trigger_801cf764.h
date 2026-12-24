#ifndef STW_TRIGGER_801CF764_H
#define STW_TRIGGER_801CF764_H
/* AI-generated. 8006d39c, 8006dbcc and 8006de18 take the old and new positions
   from actor+0x58 and +0x14. The Xbox copy at 000dd590 includes four floats.
   The original trigger exports check_crossing__11TriggerAreaFP9CharacterUc; the word from 801cf734 is tested as a byte. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
struct Character;
struct TriggerArea { void check_crossing(Character *, u8); };
struct TriggerPosition {
    f32 x, y, z, w;
    TriggerPosition(const TriggerPosition &p) : x(p.x), y(p.y), z(p.z), w(p.w) {}
};
struct Character {
    char p0[0x14];
    TriggerPosition now;
    char p24[0x58 - 0x24];
    TriggerPosition prev;
};
extern "C" int Entity_803301E8_enabled_this_frame(TriggerArea *);

#endif
