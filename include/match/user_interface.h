/* user_interface.h - the screen shown over the game (sda -0x7504), C view. Parts and sizes from the constructor in
 * 800731bc and from 800bd888, which hands each part its first sprite; 800bdc94 takes them down again.
 * pickup_bar: 80055858 passes the pickup timers. warnings: 801b782c adds a position, 800c080c draws a fading arrow towards
 * it. health_bar: 800bd888 passes the maximum health of the player. power_bar: 800c2980 takes the maximum power and the power.
 * clock: 801f5ba8 passes the stopwatch. sprites: allocated by 800bd634 as "UI spritelists". The other parts keep their
 * offsets. */
#ifndef MATCH_USER_INTERFACE_H
#define MATCH_USER_INTERFACE_H

#include "match/sprite_block.h"

/* arrows around the middle of the screen, one per remembered position */
typedef struct WarningArrows {
    SpriteSlot *slot;
    u32 index;
    u8 next;
    u8 alpha[4];
    char pd[3];
    struct { f32 x, y, z, w; } position[4];
    int width, height;
} WarningArrows;

typedef struct UserInterface {
    char hud[0xd0];             /* base part (800bdf20) */
    char pickup_bar[0x24];      /* 0x0d0 */
    char xf4[0x10];
    WarningArrows warnings;     /* 0x104 */
    char health_bar[0x2c];      /* 0x15c */
    char power_bar[0x3c];       /* 0x188 */
    char x1c4[0x34];
    char x1f8[0xaa8];
    char clock[0x1c];           /* 0xca0 */
    char xcbc[0x18];
    char xcd4[0xdf4];
    char x1ac8[0x158];
    char x1c20[0x14];
    char x1c34[0x10];
    char x1c44[0x10];
    SpriteSlot *sprites;        /* 0x1c54 */
    u32 sprite_count;
    u8 x1c5c;
    f32 alpha;                  /* 0x1c60 1: solid; every text is drawn with 128 times it (800be3e4) */
} UserInterface;

#endif
