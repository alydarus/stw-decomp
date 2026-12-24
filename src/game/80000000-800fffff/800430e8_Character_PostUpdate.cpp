/* Character_PostUpdate @ 800430e8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra; Xbox partner 0xa9c10)
   Unless flag +0x234 bit 0 is set, the position (+0x14) is copied to a local, its y set to +0x224 + 0.05f and
   assigned back; then flag +0x236 bit 1 is cleared and the per-frame callees run.
   Evidence and grey-area calls (CONTRIBUTING "Rulings"):
   - Xbox 0xa9c3f..6a copies the 16-byte position to the stack, changes y and calls the V4 assignment 0x1ad6f0; written
     as a direct store (pos.y = ...) the sum stays in f0, the local copy plus member-wise assignment gives f1 as the DOL.
   - The flags are MSB-first bitfields at +0x234/+0x236 (Xbox +0x20c bit 0 / +0x20e bit 1).
   - The definition keeps the catalogue symbol of this row (f__1TFv: class T, method f).
   - 800433fc is catalogued under the symbol fn, which 86 rows share, so it is called by its address name, as the
     published 801488dc calls CameraFocus_GetTargetHeight (catalogue symbol b). Its reference body takes the same object (+0x233, +0x5cc).
   - 80055648 is called by its unique catalogue symbol Character_UpdatePlayer; the other callees are named fn_<addr> in the catalogue. */
typedef unsigned char u8;

struct O;
struct Character;
extern "C" {
void Character_UpdateFalling(Character *t);
void Character_DrawHeldMissile(Character *t);
void Tactics_Update(void *p);
void Character_UpdatePlayer(Character *t);
void GridElement_exit_triggers_player(O *o, Character *t);
void GridElement_enter_triggers_player(O *o, Character *t);
void GridElement_exit_triggers(O *o, Character *t);
void GridElement_enter_triggers(O *o, Character *t);
}

struct V4 {
    float x, y, z, w;
    V4(const V4 &s) : x(s.x), y(s.y), z(s.z), w(s.w) {}
    V4 &operator=(const V4 &s)
    {
        x = s.x;
        y = s.y;
        z = s.z;
        w = s.w;
        return *this;
    }
};

struct Character {
    char p0[0x14];
    V4 x14;
    char p24[0xc4 - 0x24];
    int xc4;
    char pc8[0x224 - 0xc8];
    float x224;
    char p228[0xc];
    u8 x234_80 : 1;
    u8 x234_7f : 7;
    u8 x235;
    u8 x236_80 : 1;
    u8 x236_40 : 1;
    u8 x236_3f : 6;
    char p237[0x310 - 0x237];
    char x310[0x60c - 0x310];
    O *x60c;
    char p610[4];
    O *x614;
    void PostUpdate();
};

void Character::PostUpdate()
{
    Character_UpdateFalling(this);
    if (!x234_80) {
        V4 p = x14;
        p.y = x224 + 0.05f;
        x14 = p;
    }
    x236_40 = 0;
    Character_DrawHeldMissile(this);
    Tactics_Update(x310);
    if (xc4 == 0) {
        Character_UpdatePlayer(this);
        GridElement_exit_triggers_player(x60c, this);
        GridElement_exit_triggers(x60c, this);
        GridElement_enter_triggers_player(x614, this);
        GridElement_enter_triggers(x614, this);
    } else {
        GridElement_exit_triggers(x60c, this);
        GridElement_enter_triggers(x614, this);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, x14, Shared_Character, pos) && AT(Character, xc4, Shared_Character, char_type) && AT(Character, x224, Shared_Character, ground_y) &&
    AFTER(Character, p228, Shared_Character, flags234) && AT(Character, x235, Shared_Character, flags235) && AFTER(Character, x235, Shared_Character, flags236) &&
    AT(Character, x310, Shared_Character, health) && AT(Character, x60c, Shared_Character, prev_cell) && AT(Character, x614, Shared_Character, link.cell));
