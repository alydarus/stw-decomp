/* 800f4f10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetText__9TextLinesFUcPCc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
extern "C" char *strcpy(char *, const char *);    /* 0x802cd314 */
struct TextLines {
    char p0[0x18];
    char text[5][0x20];
    void SetText(u8 line, const char *s);
};
void TextLines::SetText(u8 line, const char *s) {
    switch (line) {
    case 0: strcpy(text[0], s); break;
    case 1: strcpy(text[1], s); break;
    case 2: strcpy(text[2], s); break;
    case 3: strcpy(text[3], s); break;
    case 4: strcpy(text[4], s); break;
    }
}
