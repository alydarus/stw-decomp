/* 80007f3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__7WStringFv */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct StringData { u16 refs; };
struct StringNode { StringData *data; };
struct WString { StringNode *node; WString(); };
extern "C" WString *sda13_m7860;    /* the shared empty string */
extern "C" StringNode *fn_8000795c();
extern "C" void fn_800088dc(WString *);
WString::WString() {
    node = fn_8000795c();
    node->data = sda13_m7860->node->data;
    node->data->refs++;
    if (node->data->refs == 0xffff) fn_800088dc(sda13_m7860);
}
