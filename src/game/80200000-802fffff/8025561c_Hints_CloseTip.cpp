/* Hints_CloseTip @ 8025561c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) vcall */
#include "match/hints.h"
/* the virtual functions of a tip */
class TipCalls {
public:
    virtual void dtor();
    virtual u8 CanShow();
    virtual void Show();
    virtual void Close();
};
struct DebugPause { u8 paused; u8 x1; };    /* 800e80c8; x1 is set while a tip is shown (802556d0) */
extern DebugPause sda13_m7068;
extern Character *sda13_m7708;
extern void *sda13_m7504;
extern char D_8038D9E0[];
extern "C" void Character_ClearVipMode(Character *, int);
extern "C" void Display_Show(void *);
extern "C" void SceneLighting_HideLetterbox(void *);
extern "C" void Hints_CloseTip(Hints *hints) {
    if (hints->current != 0) {
        Character_ClearVipMode(sda13_m7708, 0);
        SceneLighting_HideLetterbox(D_8038D9E0);
        Display_Show(sda13_m7504);
        ((TipCalls *)hints->current)->Close();
        hints->shown_time = 0.0f;
        hints->presses = 0;
        hints->current = 0;
        sda13_m7068.x1 = 0;
    }
}
