/* 800bf8cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hide__5ScoreFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Texts { char p0[0x3c]; };    /* fonts and text databases, see 0x800765fc */
extern "C" { Texts D_80361BF8; }
extern "C" void TextManager_RemoveText(Texts *, int handle, u32 font);    /* gives a text sprite back */
/* a text sprite, -1: none */
struct TextHandle {
    int id;
    void Release() {
        if (id != -1) {
            TextManager_RemoveText(&D_80361BF8, id, 0);
            id = -1;
        }
    }
};
struct Counter { int x0, x4, x8; };
/* field names: include/match/score_display.h */
struct Score {
    int x0[5];
    TextHandle award_text, label_text;
    int slide;
    f32 count_size;
    int old_count_size;
    f32 gain_offset;
    u8 state, count_state, may_close;
    int award, label;
    int points;
    int total_shown;
    int to_add, gain;    /* gain is added to to_add when the next one comes */
    int frames_left[6];
    u8 pending;
    int next_award, next_label;
    int next_points;
    u32 next_count;
    u32 count;
    int old_count;
    Counter count_digits, old_count_digits;
    f32 count_x;
    int old_count_x;
    TextHandle points_text, total_text, gain_text;
    Counter xa8, xb4, xc0;
    void Hide();
};
void Score::Hide() {
    award_text.Release();
    label_text.Release();
    total_text.Release();
    points_text.Release();
    gain_text.Release();
}
