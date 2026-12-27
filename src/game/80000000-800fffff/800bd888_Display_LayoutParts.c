/* 800bd888 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Display_LayoutParts */
/* Gives every part of the screen its first sprites, 16 to a block. Character fields from character_generated.h. */
#include "match/user_interface.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { short x, y; } Pt;
extern float sda2_m6928;
extern float sda2_m6924;
extern int sda_m7e88;
extern int sda_m7e84;
typedef struct { char p0[0x18]; short max_power, power; } PowerState;
typedef struct { char p0[0x52]; short max_health; } BattleStats;
typedef struct { char p0[0xc0]; PowerState *power; char pc4[0x310 - 0xc4]; BattleStats *stats; } Character;
extern Character *sda_m7708;    /* the player */
extern Pt D_8038d1b4[];
void Crosshair_Init(void *a, void *b, int r, u32 c);
void HitDirections_Init(void *a, void *b, u8 r, u32 c);
void LifeBar_Init(void *a, void *b, u8 r, u32 c, int z, int v);
void Radar_Init(void *a, void *b, u8 r, u32 c);
void StopwatchDisplay_Init(void *a, void *b, u8 r, u32 c);
void HealthBars_Init(void *a, void *b, u8 r, u32 c);
void ScoreDisplay_Init(void *a, void *b, u8 r, u32 c);
void PowerGauge_Init(void *a, void *b, u8 r, u32 c);
void Init__9RingTimerFP4PooliUi(void *a, void *b, u8 r, u32 c);
void RoundTimer_Init(void *a, void *b, u8 r, u32 c);
void PowerBars_InitCells(void *a, void *b, int r, u32 c, Pt p, float f);
void HealthBars_InitIcons(void *a, void *b, u8 r, u32 c);
void ScoreDisplay_LayoutNumbers(void *a, void *b, u8 r, u32 c);
void PowerGauge_InitIcon(void *a, void *b, u8 r, u32 c);
void HealthBars_InitGlows(void *a, void *b, int r, u32 c);
void PowerBars_InitGlows(void *a, void *b, u8 r, u32 c);
void PowerBars_SetLevels(void *a, int x, int y);
void ScoreDisplay_LayoutBar(void *a, void *b, u8 r, u32 c);

void Start__13UserInterfaceFv(UserInterface *ui)
{
    u32 r;
    u32 c;
    Pt p;
    ui->shown = 1;
    ui->alpha = 0.0f;
    r = 0;
    Crosshair_Init(ui->crosshair, &ui->sprites, 0, 0);
    c = 0;
    c += 4;
    for (; c >= 16; c -= 16) r++;
    HitDirections_Init(&ui->warnings, &ui->sprites, r, c);
    c += 4;
    for (; c >= 16; c -= 16) r++;
    LifeBar_Init(ui->health_bar, &ui->sprites, r, c, 0, sda_m7708->stats->max_health);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    Radar_Init(ui->radar, &ui->sprites, r, c);
    c += 0x54;
    for (; c >= 16; c -= 16) r++;
    StopwatchDisplay_Init(ui->clock, &ui->sprites, r, c);
    c += 2;
    for (; c >= 16; c -= 16) r++;
    HealthBars_Init(ui->health_bars, &ui->sprites, r, c);
    c += 0x2a;
    for (; c >= 16; c -= 16) r++;
    ScoreDisplay_Init(ui->hud, &ui->sprites, r, c);
    c += 2;
    for (; c >= 16; c -= 16) r++;
    PowerGauge_Init(ui->power_gauge, &ui->sprites, r, c);
    c += 9;
    for (; c >= 16; c -= 16) r++;
    Init__9RingTimerFP4PooliUi(ui->pickup_bar, &ui->sprites, r, c);
    c += 7;
    for (; c >= 16; c -= 16) r++;
    RoundTimer_Init(ui->round_timer, &ui->sprites, r, c);
    c += 2;
    for (; c >= 16; c -= 16) r++;

    r = (u8)sda_m7e88;
    c = 0;
    p = D_8038d1b4[0];
    p.x += 0x5f;
    p.y += 0x2d;
    PowerBars_InitCells(ui->power_bar, &ui->sprites, r, c, p, 40.0f);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    HealthBars_InitIcons(ui->health_bars, &ui->sprites, r, c);
    c += 0xd;
    for (; c >= 16; c -= 16) r++;
    ScoreDisplay_LayoutNumbers(ui->hud, &ui->sprites, r, c);
    c += 0x1a;
    for (; c >= 16; c -= 16) r++;
    PowerGauge_InitIcon(ui->power_gauge, &ui->sprites, r, c);
    c += 1;
    for (; c >= 16; c -= 16) r++;

    r = (u8)(sda_m7e88 + sda_m7e84);
    c = 0;
    HealthBars_InitGlows(ui->health_bars, &ui->sprites, r, c);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    PowerBars_InitGlows(ui->power_bar, &ui->sprites, r, c);
    PowerBars_SetLevels(ui->power_bar, sda_m7708->power->max_power, sda_m7708->power->power);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    ScoreDisplay_LayoutBar(ui->hud, &ui->sprites, r, c);
    c += 0x15;
    for (; c >= 16; c -= 16) r++;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(BattleStats, AT(BattleStats, max_health, Shared_BattleStats, max_health));
SAME_LAYOUT(Character, AT(Character, power, Shared_Character, power) && AT(Character, stats, Shared_Character, health.stats));
