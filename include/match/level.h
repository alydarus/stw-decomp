/* level.h - the two parts of the game that 800de878 makes from data\sections.txt, for C and C++ (their virtual functions stay with
 * the destructors 80073160 and 800ee5e8). Both begin with a table, a name and a path (800de878 fills them).
 * Level: 0x244 bytes, constructor 80073118. Frontend: 0xd8 bytes, constructor 800ee5a4; its members as in 800ee928 and 800f21b8. */
#ifndef MATCH_LEVEL_H
#define MATCH_LEVEL_H

#include "match/ctx.h"

typedef struct Level {
    const void *vtable;
    char name[0x20];
    char path[0x80];
    u32 unread_a4[99];      /* only the constructor writes them */
    u8 kept;                /* 0x230, 8007490c returns it */
    u8 spartan;             /* 0x231, the key SPARTAN of the file */
    char p232[0x244 - 0x232];
} Level;

typedef struct Frontend {
    const void *vtable;
    char name[0x20];
    char path[0x80];
    int leaving;            /* 0xa4 */
    void *screen;
    u8 xac;
    char pad[3];
    int xb0;
    f32 scaleY;
    void *answer;           /* 0xb8 */
    int choice, choice2;
    char pc4;
    u8 answerDelay;
    u8 answerReady;
    char pc7;
    f32 scroll;
    f32 stickX, stickY;
    u8 repeatDelay;         /* 0xd4 */
    u8 repeated;
} Frontend;

#endif
