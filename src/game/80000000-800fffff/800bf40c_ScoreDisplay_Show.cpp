/* 800bf40c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreDisplay_Show */
//CPP
#include "match/ctx.h"

// Starts the display with new values, or queues them (pending, next_award .. next_count) when one is already shown.
// Field names: include/match/score_display.h. may_close is 0 for a combo, which 800bf9a8 closes.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Vertex { char p[0xc]; u32 size; };
// 16 vertices per chunk, starting at entry 'first' of its array
struct Chunk {
    Vertex *data;
    u16 x4;
    u16 first;
    Vertex *At(u32 i) { return &(data + first)[i]; }
};
struct Sprite {
    Chunk *chunks;
    u32 index;
    // chunk number, and place within the chunk. The DOL subtracts (chunk * 16) instead of masking with 15.
    static u32 ChunkOf(u32 i) { return i >> 4; }
    static u32 SlotOf(u32 i) { return i - ChunkOf(i) * 16; }
    Vertex *At(u32 i) {
        return chunks[ChunkOf(i)].At(SlotOf(i));
    }
    Vertex *Get() { return At(index); }
};
struct Display {
    Sprite panel;
    Sprite sweep;
    char p10[4];
    int award_text;
    int label_text;
    float slide, count_size;
    char p24[4];
    float gain_offset;
    u8 state;
    u8 count_state, may_close;
    char p2f;
    u32 award;
    void *label; int points;
    char p3c[4];
    int to_add, gain, frames_left;
    char p4c[4];
    int width, height, sweep_width, sweep_height;
    u8 pending;
    char p61[3];
    u32 next_award;
    int next_label, next_points;
    u32 next_count;
    u32 count;
    char p78[4];
    char count_digits[0x94 - 0x7c];
    float count_x;
    char p98[4];
    int points_text;
};
extern "C" {
extern char D_80361bf8[];
extern u8 sda_m7ffc;
void TextManager_RemoveText(char *, int, int);
void *TextManager_GetText(char *, int, int);
void SpriteRun_Hide(char *);
void ScoreDisplay_SetBarPosition(Display *, float, float);
u32 GetNumberWidth(u32, float);
void ScoreDisplay_Show(Display *o, int, int points, int, u32 award, u32 count, int label, u8 may_close);
}
static inline void Release(int *handle) {
    if (*handle != -1) {
        TextManager_RemoveText(D_80361bf8, *handle, 0);
        *handle = -1;
    }
}

void ScoreDisplay_Show(Display *display, int, int points, int, u32 award, u32 count, int label, u8 may_close) {
    if (display->state) {
        if (award != display->award && points > display->points) {
            if (!display->may_close) {
                display->pending = 1;
            } else {
                if (display->gain) display->to_add += display->gain;
                display->gain = display->points;
                display->gain_offset = 1.0f;
            }
        } else {
            if (may_close) {
                if (display->gain) display->to_add += display->gain;
                display->gain = points;
                display->gain_offset = 1.0f;
            } else {
                display->pending = 1;
                display->next_award = award;
                display->next_label = label;
                display->next_count = count;
                display->next_points = points;
            }
            return;
        }
    }
    if (!may_close) {
        display->next_award = award;
        display->next_label = label;
        display->next_count = count;
        display->next_points = points;
    }
    display->panel.Get()->size = (display->width << 16) | display->height;
    display->sweep.Get()->size = (display->sweep_width << 16) | display->sweep_height;
    display->award = award;
    display->points = points;
    display->count = count;
    display->may_close = may_close;
    display->state = 1;
    display->slide = -195.0f;
    ScoreDisplay_SetBarPosition(display, display->slide, 0.0f);
    SpriteRun_Hide(display->count_digits);
    Release(&display->award_text);
    Release(&display->label_text);
    Release(&display->points_text);
    if (display->count) {
        if (display->count > 999) display->count = 999;
        display->label = TextManager_GetText(D_80361bf8, label, 0);
        display->count_state = 1;
        display->count_size = 3.0f;
        display->frames_left = (sda_m7ffc * 7) >> 2;
        display->count_x = GetNumberWidth(display->count, 16.5f);
    } else {
        display->count_state = 0;
        display->frames_left = sda_m7ffc * 2;
    }
}
