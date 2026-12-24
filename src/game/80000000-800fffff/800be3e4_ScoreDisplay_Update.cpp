/* 800be3e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreDisplay_Update */
//CPP
#include "match/score_display.h"
#include "match/user_interface.h"

/* The score display of one frame (score_display.h): the award, the number of a combo, the total with the gain on its way to it.
   offset / offset_now: the DOL keeps the popup offset (0x44..0x4c(r1), stores at 0x800bf110, 0x800bf120, 0x800bf128) and its scaled
   copy (0x54..(r1), 0x800bf12c, 0x800bf130) in memory although nothing reads them back, so both are reached through pointers. */
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
typedef struct { int w, h; } TextBox;
typedef struct { s16 x, y; } ScreenPlace;
typedef struct { char p[0xc]; void *font; } Texts;    /* 800765fc */
extern "C" ScreenPlace D_8038d1b4[];    /* places on the screen; 2: the total */
extern "C" Texts D_80361bf8;
extern "C" UserInterface *sda_m7504;
extern "C" const SpriteColour sda2_m2130;
extern "C" f32 sda_m8000;    /* frames in a second */
extern "C" void ScoreDisplay_SetBarPosition(ScoreDisplay *, f32, f32);
extern "C" char *TextManager_GetText(Texts *, int, int);
extern "C" void sprintf(char *, char *, ...);
extern "C" f32 TextManager_GetTextWidth(Texts *, char *, int, f32);
extern "C" u32 strlen(char *);
extern "C" void TextManager_RemoveText(Texts *, int, int);
extern "C" int Font_PrintText(void *, char *, V4 *, TextBox *, SpriteColour *, int, int, f32, f32);
extern "C" void ScoreDisplay_Show(ScoreDisplay *, int, int, int, int, int, int, int);
extern "C" void Hide__5ScoreFv(ScoreDisplay *);
extern "C" void SpriteRun_Hide(DigitSprites *);
extern "C" void SpriteRun_WriteNumber(DigitSprites *, u32, SpriteColour *, V4 *, int, int, f32);
extern "C" u32 GetNumberWidth(int, f32);
extern "C" void SoundSystem_Play2D(int);
extern "C" u32 __cvt_fp2unsigned(f32);
static inline void Set3(V4 *p, f32 x, f32 y, f32 z) { p->x = x; p->y = y; p->z = z; }
static inline void Off(V4 *p, f32 x, f32 y) { f32 ny = p->y + y; f32 nx = p->x + x; p->y = ny; p->x = nx; }
static inline SpriteSlot *slot(SpriteSlot *h, u32 &n) { u32 k = n >> 4; n -= k * 16; return &h[k]; }
static inline SpriteVertex *vert(SpriteSlot *h, u32 n) { return &(h->block->vertex + h->first)[n]; }
static inline void Add(V4 *o, const V4 *a, const V4 *b) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; }
static inline void Scale(V4 *o, const V4 *a, f32 t) { f32 x = a->x * t; f32 y = a->y * t; f32 z = a->z * t; o->x = x; o->y = y; o->z = z; }
static inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(0.5f + x);
    return (int)(x - 0.5f);
}
static inline void HideSprites(SpriteSlot *h, u32 k, int n) {
    u32 m = 0xffffffff;
    int i;
    for (i = 0; i < n; i++) {
        if (k == 16) {
            k = 0;
            h++;
        }
        vert(h, k)->size = m;
        k++;
    }
}
static inline void SetSize(SpriteSlot *h, u32 n, u32 c) { u32 k = n; k >>= 4; n -= k * 16; SpriteSlot *e = &h[k]; vert(e, n)->size = c; }
/* string pool entries of the TU's other functions before 0x802f6288+0x1d9 (DOL) */
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"UI spritelists",
"|%s",
"%+d",
};
extern "C" void ScoreDisplay_Update(ScoreDisplay *score) {
    char award[32];
    char award_line[32];
    char points[20];
    V4 pos;
    V4 count_pos;
    V4 closing_pos;
    V4 old_pos;
    char number[16];
    V4 gain_pos, offset_now_mem, offset_mem;
    V4 *offset_now = &offset_now_mem, *offset = &offset_mem;
    switch (score->state) {
    case 1:
        ScoreDisplay_SetBarPosition(score, score->slide, 0.0f);
        score->slide = score->slide + 800.0f / sda_m8000;
        if (score->slide >= 20.0f) score->state = 2;
        break;
    case 2:
        score->slide = score->slide - 800.0f / sda_m8000;
        if (score->slide <= 0.0f) {
            score->state = 3;
            score->slide = 0.0f;
            ScoreDisplay_SetBarPosition(score, 0.0f, 0.0f);
        } else {
            ScoreDisplay_SetBarPosition(score, score->slide, 0.0f);
        }
        break;
    case 3: {
        char *text;
        int width;
        text = TextManager_GetText(&D_80361bf8, score->award, 0);
        sprintf(award, "|%s", text);
        width = (int)TextManager_GetTextWidth(&D_80361bf8, text, 0, 16.0f);
        if (score->slide <= 0.5f) {
            award[(u8)Round(2.0f * (score->slide * (f32)strlen(text)))] = 0;
        }
        if (strlen(award) > 1) {
            TextBox box = { 0, 20 };
            box.w = width;
            SpriteColour colour = { 0x80, 0x80, 0x80, 0 };
            colour.a = 128.0f * sda_m7504->alpha;
            Set3(&pos, (f32)score->x + (f32)((int)(score->width - width) >> 1), (f32)score->y - 8.0f, 0.0f);
            if (score->award_text != -1) TextManager_RemoveText(&D_80361bf8, score->award_text, 0);
            score->award_text = Font_PrintText(D_80361bf8.font, award, &pos, &box, &colour, 1, 2, 16.0f, 0.0f);
        }
        score->slide = score->slide + 1.0f / sda_m8000;
        if (score->slide >= 1.0f) {
            ScoreDisplay_SetBarPosition(score, 0.0f, 1.0f);
            score->state = 4;
        } else {
            ScoreDisplay_SetBarPosition(score, 0.0f, score->slide);
        }
        break;
    }
    case 4: {
        TextBox box = { 0, 20 };
        box.w = score->width;
        SpriteColour colour = { 0x80, 0x80, 0x80, 0 };
        colour.a = 128.0f * sda_m7504->alpha;
        if (score->award_text == -1) {
            sprintf(award_line, "|%s", TextManager_GetText(&D_80361bf8, score->award, 0));
            Set3(&pos, (f32)score->x, (f32)score->y - 8.0f, 0.0f);
            score->award_text = Font_PrintText(D_80361bf8.font, award_line, &pos, &box, &colour, 0, 2, 16.0f, 0.0f);
        }
        if (score->show_total && score->points_text == -1) {
            sprintf(points, "%+d", score->points);
            Set3(&pos, (f32)score->x, 8.0f + (f32)score->y, 0.0f);
            score->points_text = Font_PrintText(D_80361bf8.font, points, &pos, &box, &colour, 2, 2, 16.0f, 0.0f);
        }
        break;
    }
    case 10:
        if (score->gain) score->to_add = score->to_add + score->gain;
        score->gain = score->points;
        score->gain_offset = 1.0f;
        score->state = 0;
        if (score->pending) {
            score->pending = 0;
            ScoreDisplay_Show(score, 0, score->next_points, 0, score->next_award, score->next_count, score->next_label, 0);
        } else {
            Hide__5ScoreFv(score);
            HideSprites(score->panel.slot, score->panel.index, 2);
            HideSprites(score->sweep.slot, score->sweep.index, 0x15);
            score->may_close = 0;
        }
        break;
    }
    switch (score->count_state) {
    case 2:
        break;
    case 1:
        score->count_size = score->count_size + 120.0f / sda_m8000;
        if (score->count_size >= 33.0f) {
            score->count_size = 33.0f;
            score->old_count_x = score->count_x;
            SpriteRun_Hide(&score->old_count_digits);
            score->old_count_size = 33.0f;
            score->old_count = score->count;
            score->count_state = 2;
        } else {
            SpriteColour colour = { 0x80, 0x80, 0x80, 0 };
            colour.a = 128.0f * sda_m7504->alpha;
            Set3(&count_pos, (f32)score->x + score->count_x, 17.0f + (f32)score->y, 0.0f);
            SpriteRun_WriteNumber(&score->count_digits, score->count, &colour, &count_pos, 0, 0, score->count_size);
        }
        break;
    case 10:
        score->count_size = score->count_size - 120.0f / sda_m8000;
        if (score->count_size <= 3.0f) {
            score->count_size = 3.0f;
            SpriteRun_Hide(&score->count_digits);
            score->count_state = 0;
            score->state = 10;
        } else {
            SpriteColour colour = { 0x80, 0x80, 0x80, 0 };
            colour.a = 128.0f * sda_m7504->alpha;
            Set3(&closing_pos, (f32)score->x + score->count_x, 17.0f + (f32)score->y, 0.0f);
            SpriteRun_WriteNumber(&score->count_digits, score->count, &colour, &closing_pos, 0, 0, score->count_size);
        }
        break;
    }
    if (score->count_state && score->label && score->label_text == -1) {
        if (score->count < 10) {
            Set3(&pos, 2.0f + (f32)(score->x + GetNumberWidth(8, 33.0f)), 8.0f + (f32)score->y, 0.0f);
        } else if (score->count < 100) {
            Set3(&pos, 2.0f + (f32)(score->x + GetNumberWidth(0x58, 33.0f)), 8.0f + (f32)score->y, 0.0f);
        } else {
            Set3(&pos, 2.0f + (f32)(score->x + GetNumberWidth(0x378, 33.0f)), 8.0f + (f32)score->y, 0.0f);
        }
        {
            SpriteColour colour = { 0x80, 0x80, 0x80, 0 };
            colour.a = 128.0f * sda_m7504->alpha;
            TextBox box = { 0, 16 };
            box.w = score->width;
            score->label_text = Font_PrintText(D_80361bf8.font, score->label, &pos, &box, &colour, 1, 2, 16.0f, 0.0f);
        }
    }
    if (score->old_count) {
        score->old_count_size = score->old_count_size + 240.0f / sda_m8000;
        if (score->old_count_size >= 64.0f) {
            score->old_count = 0;
            SpriteRun_Hide(&score->old_count_digits);
        } else {
            u8 light = 128.0f * ((score->old_count_size - 33.0f) / 31.0f);
            SpriteColour colour = sda2_m2130; /* all zero: 0x804801d0 in .sbss2 */
            colour.r = light;
            colour.g = light;
            colour.b = light;
            colour.a = 64.0f * sda_m7504->alpha;
            Set3(&old_pos, (f32)score->x + score->old_count_x, 17.0f + (f32)score->y, 0.0f);
            SpriteRun_WriteNumber(&score->old_count_digits, score->old_count, &colour, &old_pos, 0, 0, score->old_count_size);
        }
    }
    if (score->show_total) {
        f32 total_width;
        sprintf(number, "%d", score->total_shown);
        total_width = TextManager_GetTextWidth(&D_80361bf8, number, 0, 16.0f);
        Set3(&pos, total_width + ((f32)score->x - (f32)score->width), (f32)D_8038d1b4[2].y - 45.0f, 0.0f);
        TextBox box = { 0, 20 };
        box.w = score->width;
        SpriteColour colour = { 0x80, 0x80, 0x80, 0 };
        colour.a = 128.0f * sda_m7504->alpha;
        if (score->gain) {
            if (score->gain_text != -1) TextManager_RemoveText(&D_80361bf8, score->gain_text, 0);
            if (score->gain_offset < 0.1f) {
                score->to_add = score->to_add + score->gain;
                score->gain = 0;
                score->gain_text = -1;
            } else {
                sprintf(number, "%+d", score->gain);
                Set3(offset, (f32)score->width - total_width, 45.0f + ((8.0f + (f32)score->y) - (f32)D_8038d1b4[2].y), 0.0f);
                Scale(offset_now, offset, score->gain_offset);
                Add(&gain_pos, &pos, offset_now);
                score->gain_text = Font_PrintText(D_80361bf8.font, number, &gain_pos, &box, &colour, 2, 2, 16.0f, 0.0f);
                score->gain_offset = score->gain_offset - 0.05f;
            }
        }
        if (score->to_add != 0) {
            int step;
            SoundSystem_Play2D(0x50);
            step = score->to_add / 10;
            if (step == 0) {
                if (score->to_add > 0) step = 1;
                else step = -1;
            }
            score->total_shown = score->total_shown + step;
            score->to_add = score->to_add - step;
            sprintf(number, "%d", score->total_shown);
            if (score->total_text != -1) TextManager_RemoveText(&D_80361bf8, score->total_text, 0);
            score->total_text = Font_PrintText(D_80361bf8.font, number, &pos, &box, &colour, 2, 2, 16.0f, 0.0f);
            score->total_frames_left = __cvt_fp2unsigned(5.0f * sda_m8000);
            Off(&pos, (f32)(score->width >> 1), 8.0f);
            {
                u32 index = score->panel.index + 1;
                SpriteSlot *block = slot(score->panel.slot, index);
                SpriteVertex *vertex = vert(block, index);
                vertex->x = pos.x;
                vertex->y = pos.y;
                vertex->z = pos.z;
                vert(block, index)->size = score->width << 16 | score->height;
            }
        } else if (score->total_frames_left) {
            score->total_frames_left = score->total_frames_left - 1;
            if (score->total_text == -1) {
                sprintf(number, "%d", score->total_shown);
                score->total_text = Font_PrintText(D_80361bf8.font, number, &pos, &box, &colour, 2, 2, 16.0f, 0.0f);
            }
        } else {
            SetSize(score->panel.slot, score->panel.index + 1, 0xffffffff);
            if (score->total_text != -1) {
                TextManager_RemoveText(&D_80361bf8, score->total_text, 0);
                score->total_text = -1;
            }
        }
    }
    if (score->frames_left) score->frames_left = score->frames_left - 1;
    else if (score->may_close) {
        if (score->count_state) score->count_state = 10;
        else score->state = 10;
    }
}
