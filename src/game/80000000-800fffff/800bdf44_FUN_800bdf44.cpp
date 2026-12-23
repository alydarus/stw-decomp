/* 800bdf44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ScoreFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* destructor 0x800c0098 */
struct Counter { int x0, x4, x8; ~Counter(); };
/* field names: include/match/score_display.h */
struct Score {
    int x0[5];
    int award_text, label_text;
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
    int points_text, total_text, gain_text;
    Counter xa8, xb4, xc0;
    void Hide();    /* 0x800bf8cc */
    ~Score();
};
Score::~Score() { Hide(); }
