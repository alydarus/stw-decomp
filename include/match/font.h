/* font.h - a font of text_manager.cpp: 0x7630 bytes, allocated by 80076970, constructor 80076bf0, destructor 80076ee8.
 * next_record, page, text_count: 80077eb8. */
#ifndef MATCH_FONT_H
#define MATCH_FONT_H

#include "match/ctx.h"

typedef struct FontSlot { int a; int b; } FontSlot;
typedef struct FontRecord { char p0[8]; int x8; char pc[0x194 - 0xc]; } FontRecord;
typedef struct FontRecords {
    FontRecord s[0x48];
#ifdef __cplusplus
    FontRecord &at(int i) { return s[i]; }
#endif
} FontRecords;
typedef struct Font {
    f32 scaleX, scaleY;
    int id;
    u32 cellWidth, cellHeight, size, columns, rows;
    int type;
    char ext[0xc];
    short flags;
    char widths[0x200];
    char p232[2];
    int textureId;
    int next_record;
    int text_count;
    FontSlot slots[0x48];
    FontRecords records;
    char *pages;
    int unread_7624;                    /* only set to 0 by the constructor */
    int sprite;
    int page;
} Font;                     /* 0x7630 bytes */

#endif
