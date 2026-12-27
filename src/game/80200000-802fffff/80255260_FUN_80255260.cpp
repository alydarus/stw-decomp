/* 80255260 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Reset__5HintsFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Hint {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void Reset();
};
struct Hints;
extern "C" void Hints_CloseTip(Hints *);
/* the hints on the screen; the halfwords from 0x740 on count what the player has done */
struct Hints {
    char p0[0xc8];
    Hint **hint;
    u32 count;
    Hint *current;
    f32 xd4, unread_d8, xdc, xe0, xe4;
    int xe8, xec;
    u16 xf0;
    u8 xf2, ignore_presses, xf4, unread_f5;
    char pf6[0x740 - 0xf6];
    u16 x740, x742, x744, x746, x748, x74a, x74c, x74e, x750;
    u8 x752a : 1, x752b : 1, x752c : 1, x752d : 1, x752e : 1, x752f : 1, x752g : 1, x752h : 1;
    u8 x753a : 1, x753b : 1, x753c : 1, x753d : 1, x753e : 1;
    u16 x754, x756, x758, x75a, x75c, x75e, x760, x762,
        x764, x766, x768, x76a, x76c, x76e, x770, x772;
    void Reset();
};
void Hints::Reset() {
    x740 = 0;
    x742 = 0;
    x744 = 0;
    x746 = 0;
    x748 = 0;
    x74a = 0;
    x74c = 0;
    x74e = 0;
    x750 = 0;
    x752a = 0;
    x752b = 0;
    x752c = 0;
    x752d = 0;
    x752e = 0;
    x752f = 0;
    x752g = 0;
    x752h = 0;
    x753a = 0;
    x753b = 0;
    x753c = 0;
    x753d = 0;
    x753e = 0;
    x754 = 0;
    x756 = 0;
    x758 = 0;
    x75a = 0;
    x75c = 0;
    x75e = 0;
    x760 = 0;
    x762 = 0;
    x764 = 0;
    x766 = 0;
    x768 = 0;
    x76a = 0;
    x76c = 0;
    x76e = 0;
    x770 = 0;
    x772 = 0;
    xe8 = 0;
    xec = 0;
    xd4 = 0.0f;
    xe4 = 0.0f;
    xf2 = 0;
    ignore_presses = 0;
    xf4 = 0;
    unread_f5 = 0;
    unread_d8 = 0.0f;
    for (u8 i = 0; i < count; i++) hint[i]->Reset();
    Hints_CloseTip(this);
}
