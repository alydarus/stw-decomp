/* 800db568 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GameState_Update */
//CPP
#include "match/ctx.h"
#include "include/text_ids.h"


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
/* the buttons of a pad (PADStatus.button, as in 800e80e8) */
typedef struct PadStatus {
    u8 x0 : 3, start : 1, y : 1, x : 1, b : 1, a : 1;
    char p1[11];
} PadStatus;
extern PadStatus D_80385970[4];    /* the pads now */
extern PadStatus D_80385940[4];    /* the pads last frame */
typedef struct { f32 x, y, z, w; } V4;
typedef union { struct { int w, h; } s; u32 word[2]; } TextBox;
typedef union { u32 rgba; struct { u8 r, g, b, a; } c; } Colour;
typedef struct { int *first; int count; } PadList;
typedef struct { char p[0x20]; PadList *game_pads; u8 x24; char p25[0x98 - 0x25]; PadList *menu_pads; char p9c[0xc8 - 0x9c]; int xc8; } Game;
typedef struct { u32 kills; char p4[0x30 - 4]; int total; int pending; } Score;    /* 80057fbc */
typedef struct { char p[0xd0]; Score score; } PlayerProgress;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Bits;
typedef struct { char p[0xbc]; PlayerProgress *progress; char pc0[0x233 - 0xc0]; Bits flags233; } Player;
struct Effect { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Play(V4 *, int); };
/* state: 0 playing, 1 won, 2 failed, 3 killed, 4 back to the front end, 5 on to next_level, 6 starting again (800dc2c8).
   The texts are the sprites 80077eb8 gives, -1: none; 800daf24 gives them back. */
typedef struct GameState {
    char p[0x78];
    char *next_level;
    int state;
    char *message;    /* the text below the title when won or failed */
    int scene;
    int title_text;
    int message_text;
    int button_text;
    int kills_text;
    int time_text;
    int score_text;
    int secrets_text;
    char pa4[4];
    Effect *killed_effect;    /* "GENERIC_PLAYER_KILLED" (800dae90) */
    u8 killed_effect_played;
    u8 no_end_screen;
} GameState;
typedef struct { f32 speed, end, low, pos; u8 active; int done; f32 rate, back; } SlowDown;    /* 800e18a4 */
typedef struct { char p[0x112c]; SlowDown slow_down; } Mission;
typedef struct { char p[0xc]; void *font; } Texts;
typedef struct { char p[0x3ee0]; Colour text_colour; } EntityManager;
typedef struct { char p[0x18]; u8 max_level; } GameOptions;
typedef struct { char p[0x1c]; int checkpoint; } SaveGame;    /* 999: none (800d5fc0) */
typedef struct { char p[0x109]; u8 x109; } DebugMenu;
typedef struct { char p[0x10]; f32 real; } Clock;             /* seconds since the last frame */
typedef struct { char p[0x18]; u32 number; } Checkpoint;
extern "C" {
extern s8 sda_m70e4;       /* sda_m70e8 is set */
extern f32 sda_m70e8;      /* seconds without a button; the game stops itself after 120 */
extern Player *sda_m7708;
extern u32 sda_m7508;      /* number of the level */
extern void *sda_m7504;
extern u8 sda_m7068[2];
extern u16 sda_m7ff4;
extern void *sda_m74e0;      /* the front end, 0: none */
extern int sda_m7010;      /* 3: arena */
extern u8 sda_m70e3;       /* the score went into the arena's high score table (800f1cf8) */
extern Checkpoint *sda_m6030;    /* the last one reached */
extern u8 sda_m6ffc;       /* secrets of the level; m6ffb: found, m7004: kills, m7000: time */
extern int sda_m7004;
extern u8 sda_m6ffb;
extern f32 sda_m7000;
extern const TextBox sda2_m66e8;
extern const Colour sda2_m66e0;
extern Game D_80365d8c;
extern Mission D_8038d9e0;
extern Texts D_80361bf8;
extern EntityManager D_8035b330;
extern GameOptions D_803a7ed0;
extern SaveGame D_803a7b14;
extern DebugMenu D_803a64dc;
extern Clock D_80360434;
extern void *D_804575a0[];
void SceneLighting_HideLetterbox(void *);
void SceneLighting_Reset(Mission *);
void SceneLighting_StartSlowDown(Mission *);
void Stop__7DisplayFv(void *);
void Character_Freeze(Player *, int);
void SoundMixer_FadeOutSfxAndSpeech(void);
char *TextManager_GetText(Texts *, int, int);
void sprintf(char *, const char *, ...);
int Font_PrintText(void *, char *, V4 *, TextBox *, Colour *, int, int, f32, f32);
u8 HighScores_Insert(int);
u8 MaxByteRef(u8 *, u8 *);
void SoundMixer_SetVolume(int, f32);
void EntityManager_change_level_by_name(EntityManager *, char *);
f32 Score_GetTime(Score *);
u8 PlayerProgress_GetSecrets(PlayerProgress *);
void GameState_Restart(GameState *, int);
void Pause__10DebugPauseFv(u8 *);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9060
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f920b */
static const char *earlierText[14] = {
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
    "level objectives",
    "level objective handles",
    "GENERIC_PLAYER_KILLED",
    "%d/%d",
};
extern "C" void GameState_Update(GameState *game) {
    char title[100];
    char button[100];
    char line[100];
    V4 pos;
    V4 v;
    TextBox box;
    Colour colour;
    u8 over;
    if (!sda_m70e4) {
        sda_m70e8 = 0.0f;
        sda_m70e4 = 1;
    }
    if (sda_m7708->flags233.b1 && game->state == 0) game->state = 3;
    over = 0;
    if (game->state != 0 && game->state != 6) over = 1;
    if (over) {
        Game *g;
        D_80365d8c.xc8 = 1;
        if (sda_m7508 != 0x1f) {
            if (D_8038d9e0.slow_down.active == 0) {
                PadList *pads;
                SceneLighting_HideLetterbox(&D_8038d9e0);
                SceneLighting_Reset(&D_8038d9e0);
                SceneLighting_StartSlowDown(&D_8038d9e0);
                Stop__7DisplayFv(sda_m7504);
                Character_Freeze(sda_m7708, 1);
                pads = D_80365d8c.game_pads;
                if (pads->count > -1) pads->count--;
                if (game->state == 3) {
                    SoundMixer_FadeOutSfxAndSpeech();
                    if (game->killed_effect && !game->killed_effect_played) {
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.z = 0.0f;
                        game->killed_effect->Play(&v, 0);
                        game->killed_effect_played = 1;
                    }
                }
            }
            if (D_8038d9e0.slow_down.done == 0) return;
        } else {
            PadList *pads = D_80365d8c.game_pads;
            if (pads->count >= 0 && pads->count > -1) pads->count--;
        }
        sda_m7068[1] = 1;
        g = &D_80365d8c;
        if (game->no_end_screen == 0 && game->title_text == -1) {
            EntityManager *entities;
            if (sda_m7508 == 0x1f) {
                PadList *pads;
                Stop__7DisplayFv(sda_m7504);
                Character_Freeze(sda_m7708, 1);
                pads = g->game_pads;
                if (pads->count > -1) pads->count--;
            }
            box = sda2_m66e8;
            entities = &D_8035b330;
            box.s.w = sda_m7ff4 - 0x20;
            colour = entities->text_colour;
            pos.x = 16.0f;
            pos.y = 89.0f;
            pos.z = 0.0f;
            switch (game->state) {
            case 1:
                SoundMixer_FadeOutSfxAndSpeech();
                if (sda_m74e0) {
                    sprintf(title, TextManager_GetText(&D_80361bf8, MISSION_SUCCESS, 0));
                    game->title_text = Font_PrintText(D_80361bf8.font, title, &pos, &box, &colour, 0, 2, 24.0f, 0.0f);
                    if (sda_m7010 == 3) {
                        PlayerProgress *progress = sda_m7708->progress;
                        u8 high_score = HighScores_Insert(progress->score.total + progress->score.pending);
                        sda_m70e3 = high_score;
                        if (high_score) sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_CONTINUE_NGC, 0));
                        else sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_RETRY_NGC, 0));
                    } else {
                        u8 level;
                        u8 *last = &D_803a7ed0.max_level;
                        level = sda_m7508;
                        *last = MaxByteRef(&level, last);
                        sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_CONTINUE_NGC, 0));
                    }
                    D_803a7b14.checkpoint = 999;
                } else {
                    sprintf(title, "To be continued...");
                    game->title_text = Font_PrintText(D_80361bf8.font, title, &pos, &box, &colour, 0, 2, 24.0f, 0.0f);
                    sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_RETRY_NGC, 0));
                }
                pos.y = 179.0f;
                game->message_text = Font_PrintText(D_80361bf8.font, game->message, &pos, &box, &colour, 0, 2, 24.0f, 0.0f);
                pos.y = 268.0f;
                break;
            case 2: {
                Texts *texts;
                SoundMixer_FadeOutSfxAndSpeech();
                sprintf(title, TextManager_GetText(&D_80361bf8, MISSION_FAILED, 0));
                texts = &D_80361bf8;
                game->title_text = Font_PrintText(texts->font, title, &pos, &box, &colour, 0, 2, 24.0f, 0.0f);
                sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_RETRY_NGC, 0));
                pos.y = 179.0f;
                game->message_text = Font_PrintText(texts->font, game->message, &pos, &box, &colour, 0, 2, 24.0f, 0.0f);
                pos.y = 268.0f;
                Character_Freeze(sda_m7708, 1);
                break;
            }
            case 3:
                if (sda_m7508 != 0xe || sda_m6030 == 0 || sda_m6030->number < 0x50)
                    sprintf(title, TextManager_GetText(&D_80361bf8, PLAYER_KILLED, 0));
                else
                    sprintf(title, TextManager_GetText(&D_80361bf8, PLAYER_KILLED_ARES, 0));
                game->title_text = Font_PrintText(D_80361bf8.font, title, &pos, &box, &colour, 0, 2, 24.0f, 0.0f);
                if (sda_m7010 == 3) {
                    PlayerProgress *progress = sda_m7708->progress;
                    u8 high_score = HighScores_Insert(progress->score.total + progress->score.pending);
                    sda_m70e3 = high_score;
                    if (high_score) sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_CONTINUE_NGC, 0));
                    else sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_RETRY_NGC, 0));
                } else {
                    sprintf(button, TextManager_GetText(&D_80361bf8, MISSION_RETRY_NGC, 0));
                }
                pos.y = 224.0f;
                break;
            case 4:
                SoundMixer_SetVolume(3, 0.0f);
                SoundMixer_SetVolume(2, 0.0f);
                SoundMixer_SetVolume(1, 0.0f);
                EntityManager_change_level_by_name(&D_8035b330, "fe_main");
                return;
            case 5:
                D_803a7b14.checkpoint = 999;
                EntityManager_change_level_by_name(entities, game->next_level);
                return;
            }
            if (sda_m7010 == 3 || D_803a64dc.x109) {
                PlayerProgress *progress;
                if (sda_m6ffc) pos.y -= 40.0f;
                else pos.y -= 30.0f;
                progress = sda_m7708->progress;
                sprintf(line, "%s: %d", TextManager_GetText(&D_80361bf8, OPTION_SCORE, 0), progress->score.total + progress->score.pending);
                if (sda_m70e3) {
                    Colour high;
                    Colour normal;
                    high = sda2_m66e0;
                    normal = entities->text_colour;
                    high.c.a = normal.c.a;
                    game->score_text = Font_PrintText(D_80361bf8.font, line, &pos, &box, &high, 0, 2, 16.0f, 0.0f);
                } else {
                    game->score_text = Font_PrintText(D_80361bf8.font, line, &pos, &box, &colour, 0, 2, 16.0f, 0.0f);
                }
                pos.y += 20.0f;
            } else if (sda_m6ffc) {
                pos.y -= 30.0f;
            } else {
                pos.y -= 20.0f;
            }
            {
                Texts *texts;
                int kills = sda_m7708->progress->score.kills;
                f32 time;
                u32 minutes, seconds;
                sprintf(line, "%s: %d", TextManager_GetText(&D_80361bf8, OPTION_KILLS, 0), kills);
                texts = &D_80361bf8;
                game->kills_text = Font_PrintText(texts->font, line, &pos, &box, &colour, 0, 2, 16.0f, 0.0f);
                time = Score_GetTime(&sda_m7708->progress->score);
                minutes = (u32)(time / 60.0f);
                seconds = (u32)(time - (f32)(minutes * 60));
                if (minutes > 99) minutes = 99;
                pos.y += 20.0f;
                sprintf(line, "%s: %.2d:%.2d", TextManager_GetText(&D_80361bf8, OPTION_TIME, 0), minutes, seconds);
                game->time_text = Font_PrintText(texts->font, line, &pos, &box, &colour, 0, 2, 16.0f, 0.0f);
                if (sda_m6ffc) {
                    u8 found;
                    pos.y += 20.0f;
                    found = PlayerProgress_GetSecrets(sda_m7708->progress);
                    sprintf(line, "%s: %d/%d", TextManager_GetText(&D_80361bf8, OPTION_SECRETS, 0), found, sda_m6ffc);
                    game->secrets_text = Font_PrintText(texts->font, line, &pos, &box, &colour, 0, 2, 16.0f, 0.0f);
                }
                pos.x = 16.0f;
                pos.y = 358.0f;
                pos.z = 0.0f;
                game->button_text = Font_PrintText(texts->font, button, &pos, &box, &colour, 0, 2, 16.0f, 0.0f);
            }
            g->menu_pads->count++;
            sda_m7068[1] = 1;
            { Player *player = sda_m7708; PlayerProgress *progress = player->progress; sda_m7004 = progress->score.kills; progress = player->progress;
            sda_m6ffb = PlayerProgress_GetSecrets(progress); }
            sda_m7000 = Score_GetTime(&sda_m7708->progress->score);
        }
        {
            u8 pressed = 0;
            PadList *pads = g->menu_pads;
            int pad = *pads->first;
            if (D_80385970[pad].start && !D_80385940[pad].start) pressed = 1;
            if (!pressed) return;
            if (pads->count > -1) pads->count--;
            if (sda_m74e0) {
                if (sda_m7010 == 3) {
                    if (sda_m70e3) {
                        EntityManager_change_level_by_name(&D_8035b330, "fe_main");
                        return;
                    }
                    GameState_Restart(game, 1);
                    return;
                }
                if (game->state == 1) {
                    EntityManager_change_level_by_name(&D_8035b330, "fe_main");
                    return;
                }
                GameState_Restart(game, 0);
                return;
            }
            GameState_Restart(game, 0);
            return;
        }
    }
    if (D_804575a0[0] == 0) {
        u8 *pause = sda_m7068;
        u8 paused = 0;
        if (pause[1] || sda_m7068[0]) paused = 1;
        if (!paused) {
            PadList *pads = D_80365d8c.game_pads;
            u8 any;
            if (pads->count >= 0) {
                int pad = *pads->first;
                any = 0;
                if ((!D_80385940[pad].a && D_80385970[pad].a) || (!D_80385940[pad].b && D_80385970[pad].b) ||
                    (!D_80385940[pad].x && D_80385970[pad].x) || (!D_80385940[pad].y && D_80385970[pad].y))
                    any = 1;
            } else {
                any = 0;
            }
            if (any || D_80365d8c.x24) {
                sda_m70e8 = 0.0f;
            } else {
                sda_m70e8 += D_80360434.real;
                if (sda_m70e8 > 120.0f) {
                    sda_m70e8 = 0.0f;
                    Pause__10DebugPauseFv(sda_m7068);
                }
            }
        }
    }
}
