/* 800bfb04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreDisplay_Reset */
/* Clears the score display (score_display.h) and gives its texts back. */
#include "match/score_display.h"
typedef struct { char p[0x109]; u8 x109; } S;
extern char D_80361bf8[];
extern S D_803a64dc;
extern int sda_m7010;
extern void TextManager_RemoveText(char *, int, int);
extern void SpriteRun_Hide(DigitSprites *);
static inline void ReleaseText(int *p) {
    if (*p != -1) {
        TextManager_RemoveText(D_80361bf8, *p, 0);
        *p = -1;
    }
}
static inline void HideSprites(SpriteSlot *h, u32 k, int n) {
    u32 m = 0xffffffff;
    int i;
    for (i = 0; i < n; i++) {
        if (k == 16) {
            k = 0;
            h++;
        }
        (h->block->vertex + h->first)[k].size = m;
        k++;
    }
}
void Start__5ScoreFv(ScoreDisplay *score) {
    u8 show;
    score->may_close = 0;
    score->state = 0;
    score->count_state = 0;
    score->pending = 0;
    score->old_count = 0;
    score->total_shown = 0;
    score->to_add = 0;
    score->total_frames_left = 0;
    score->gain = 0;
    ReleaseText(&score->award_text);
    ReleaseText(&score->label_text);
    ReleaseText(&score->total_text);
    ReleaseText(&score->points_text);
    ReleaseText(&score->gain_text);
    HideSprites(score->panel.slot, score->panel.index, 2);
    HideSprites(score->sweep.slot, score->sweep.index, 0x15);
    SpriteRun_Hide(&score->count_digits);
    SpriteRun_Hide(&score->old_count_digits);
    show = 0;
    if (sda_m7010 == 3 || D_803a64dc.x109) show = 1;
    score->show_total = show;
}
