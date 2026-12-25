/* 80007f3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__7WStringFv */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct StringData { u16 refs; };
struct StringNode { StringData *data; };
struct UNI_STRING { StringNode *node; UNI_STRING(); };
extern "C" { UNI_STRING *sda13_m7860; }    /* the shared empty string */
extern "C" StringNode *WString_AllocHandle();
extern "C" void WString_MakeUnique(UNI_STRING *);
UNI_STRING::UNI_STRING() {
    node = WString_AllocHandle();
    node->data = sda13_m7860->node->data;
    node->data->refs++;
    if (node->data->refs == 0xffff) WString_MakeUnique(sda13_m7860);
}
