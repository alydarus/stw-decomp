/* 80007e84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __as__7WStringFRC7WString */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct StringData { u16 refs; };
struct StringNode { StringData *data; };
struct WString { StringNode *node; WString &operator=(const WString &other); };
extern "C" StringData *sda13_m7864;    /* lowest unused string block */
WString &WString::operator=(const WString &other) {
    other.node->data->refs++;
    if (node->data->refs-- == 0) {
        if (node->data < sda13_m7864) sda13_m7864 = node->data;
    }
    node->data = other.node->data;
    return *this;
}
