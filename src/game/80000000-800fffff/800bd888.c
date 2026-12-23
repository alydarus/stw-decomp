/* 800bd888 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bd888 */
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
void fn_800c0240(void *a, void *b, u8 r, u32 c);
void fn_800c065c(void *a, void *b, u8 r, u32 c);
void fn_800c0bfc(void *a, void *b, u8 r, u32 c, int z, short v);
void fn_800c723c(void *a, void *b, u8 r, u32 c);
void fn_800c8fe0(void *a, void *b, u8 r, u32 c);
void fn_800cafe4(void *a, void *b, u8 r, u32 c);
void fn_800bdfc8(void *a, void *b, u8 r, u32 c);
void fn_800c31d0(void *a, void *b, u8 r, u32 c);
void fn_800c4d30__1OFP4PooliUi(void *a, void *b, u8 r, u32 c);
void fn_800c60d8(void *a, void *b, u8 r, u32 c);
void fn_800c2530(void *a, void *b, u8 r, u32 c, Pt p, float f);
void fn_800cb170(void *a, void *b, u8 r, u32 c);
void fn_800be1d8(void *a, void *b, u8 r, u32 c);
void fn_800c3a64(void *a, void *b, u8 r, u32 c);
void fn_800cb5a8(void *a, void *b, u8 r, u32 c);
void fn_800c2718(void *a, void *b, u8 r, u32 c);
void fn_800c2980(void *a, short x, short y);
void fn_800be2fc(void *a, void *b, u8 r, u32 c);

void Start__13UserInterfaceFv(UserInterface *ui)
{
    u32 r;
    u32 c;
    Pt p;
    ui->x1c5c = 1;
    ui->alpha = 0.0f;
    r = 0;
    fn_800c0240(ui->xf4, &ui->sprites, 0, 0);
    c = 0;
    c += 4;
    for (; c >= 16; c -= 16) r++;
    fn_800c065c(&ui->warnings, &ui->sprites, r, c);
    c += 4;
    for (; c >= 16; c -= 16) r++;
    fn_800c0bfc(ui->health_bar, &ui->sprites, r, c, 0, sda_m7708->stats->max_health);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    fn_800c723c(ui->x1f8, &ui->sprites, r, c);
    c += 0x54;
    for (; c >= 16; c -= 16) r++;
    fn_800c8fe0(ui->clock, &ui->sprites, r, c);
    c += 2;
    for (; c >= 16; c -= 16) r++;
    fn_800cafe4(ui->xcd4, &ui->sprites, r, c);
    c += 0x2a;
    for (; c >= 16; c -= 16) r++;
    fn_800bdfc8(ui->hud, &ui->sprites, r, c);
    c += 2;
    for (; c >= 16; c -= 16) r++;
    fn_800c31d0(ui->x1c4, &ui->sprites, r, c);
    c += 9;
    for (; c >= 16; c -= 16) r++;
    fn_800c4d30__1OFP4PooliUi(ui->pickup_bar, &ui->sprites, r, c);
    c += 7;
    for (; c >= 16; c -= 16) r++;
    fn_800c60d8(ui->x1c44, &ui->sprites, r, c);
    c += 2;
    for (; c >= 16; c -= 16) r++;

    r = (u8)sda_m7e88;
    c = 0;
    p = D_8038d1b4[0];
    p.x += 0x5f;
    p.y += 0x2d;
    fn_800c2530(ui->power_bar, &ui->sprites, r, c, p, 40.0f);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    fn_800cb170(ui->xcd4, &ui->sprites, r, c);
    c += 0xd;
    for (; c >= 16; c -= 16) r++;
    fn_800be1d8(ui->hud, &ui->sprites, r, c);
    c += 0x1a;
    for (; c >= 16; c -= 16) r++;
    fn_800c3a64(ui->x1c4, &ui->sprites, r, c);
    c += 1;
    for (; c >= 16; c -= 16) r++;

    r = (u8)(sda_m7e88 + sda_m7e84);
    c = 0;
    fn_800cb5a8(ui->xcd4, &ui->sprites, r, c);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    fn_800c2718(ui->power_bar, &ui->sprites, r, c);
    fn_800c2980(ui->power_bar, sda_m7708->power->max_power, sda_m7708->power->power);
    c += 6;
    for (; c >= 16; c -= 16) r++;
    fn_800be2fc(ui->hud, &ui->sprites, r, c);
    c += 0x15;
    for (; c >= 16; c -= 16) r++;
}
