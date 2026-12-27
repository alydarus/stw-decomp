/* Tip_FireArrows_CanShow @ 80252910  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued hint check. Keeps the hint's lock flag in step with
   whether the player (r13-0x7708) has a target with a non-zero weight; when it becomes locked, clears
   the two HUD halfwords at 80448bc0+0x76c/+0x76e, the shown flag and the frame counter. Returns true
   once the hint has been locked, not shown, with both counters of 80449338 below 3 and the HUD halfwords
   clear, for more than 3 * (r13-0x8000) frames (the counter is unsigned: 0x4330 conversion, no xoris).
   - The lock flag is compared as a bool both times (addic/subfe at 80252924 and 80252984); the second
     test compares that bool with 1 (cmplwi at 80252990), so it is written `== true`.
   - has_target() is a bool inline evaluated twice (80252914..8025294c, 80252958..80252978: li 0 first).
     Its zero is a local float: the DOL loads the weight before the constant (80252938, 8025293c);
     a literal is loaded first (2 REG).
   - .sdata2 (checked by hand): 0x4330000000000000 at r2-0x3250, 3.0f at r2-0x3240, 0.0f at r2-0x323c. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct PlayerProgress { char p0[8]; f32 weight; };
struct Hud { char p0[0x76c]; u16 x76c, x76e; };
struct Counts { char p0[0x28]; u32 x28, x2c; };
struct Tip {
    char p0[0x14];
    u32 frames;
    int locked;
    u8 shown;
    bool is_locked() const { return locked; }
};

extern "C" {
extern Character *sda_m7708;
extern f32 sda_m8000;
extern Hud D_80448bc0;
extern Counts D_80449338;
bool CanShow__14Tip_FireArrowsFv(Tip *h);
}

static inline bool has_target(const PlayerProgress *t)
{
    f32 none = 0.0f;
    return t != 0 && t->weight != none;
}

bool CanShow__14Tip_FireArrowsFv(Tip *h)
{
    if (h->is_locked() != has_target(sda_m7708->progress)) {
        h->locked = has_target(sda_m7708->progress);
        if (h->is_locked() == true) {
            D_80448bc0.x76c = 0;
            D_80448bc0.x76e = 0;
            h->frames = h->shown = 0;
        }
    }
    if (h->shown) {
        return false;
    }
    if (D_80449338.x28 >= 3) {
        return false;
    }
    if (D_80449338.x2c >= 3) {
        return false;
    }
    if (h->locked == 0) {
        return false;
    }
    if (D_80448bc0.x76c || D_80448bc0.x76e) {
        return false;
    }
    h->frames++;
    return (f32)h->frames > 3.0f * sda_m8000;
}
