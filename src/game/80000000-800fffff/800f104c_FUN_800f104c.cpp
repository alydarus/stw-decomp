/* 800f104c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__5LabelFv */
//CPP
#include "match/ctx.h"

typedef float f32;
struct String;
struct StringNumber;
struct Widget {
    int x0[0x3b];
    Widget();    /* 0x80101548 */
    virtual ~Widget();
};
/* a text in a box of the menu (800f124c), vtable 0x80323044 */
struct Label_80323044 : Widget {
    String *string[2];            /* plain */
    String *chosenString[2];      /* while this label is the chosen one */
    StringNumber *number[2];
    StringNumber *chosenNumber[2];
    void *strings;
    char *text;
    int shownNumber;
    f32 scrolled;
    int font;
    int printed;    /* -1: none */
    Label_80323044();
    virtual ~Label_80323044();
};
Label_80323044::Label_80323044() {
    scrolled = 0.0f;
    string[0] = 0;
    string[1] = 0;
    chosenString[0] = 0;
    chosenString[1] = 0;
    number[0] = 0;
    number[1] = 0;
    chosenNumber[0] = 0;
    chosenNumber[1] = 0;
    printed = -1;
}
